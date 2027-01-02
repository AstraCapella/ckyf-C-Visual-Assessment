#include "battle.h"
#include "report.h"
#include "stages.h"

namespace abyss {
    class Battle : public BattleContext {
    private:
        ArmyManager army_;

    public:
        void SetupStage1();

        std::vector<Unit*> AliveOf(bool hero_side) override;

        void SpawnEnemyUnit(std::shared_ptr<Unit> unit) override;
        void Act(Unit& actor);

        // 召唤
        void SpawnEnemy(
            const std::string&,
            const std::string&,
            int,
            int
        ) override {}

        // 石化
        void Petrify(
            const std::string&,
            int
        ) override {}
    };

    void Battle::SetupStage1(){
        BuildStage1(army_);
    }

    std::vector<Unit*> Battle::AliveOf(bool hero_side){
        return army_.AliveOf(hero_side);
    }

    void Battle::SpawnEnemyUnit(std::shared_ptr<Unit> unit){
        army_.AddUnit(unit);
        unit->Announce();
    }

    void Battle::Act(Unit& actor){
        if(!(actor.Alive()) || army_.AliveOf(!(actor.IsHero)) == nullptr){return;}

        

        if(actor.IsHero()){
            Unit* target = army_.FirstAlive(army_.AliveOf(false));
            actor.OnTurn(*this);
            int actual = target->TakeDamage(actor.Power());
            Attack(actor.Id(),target->Id(),actual);

            if(!(target->Alive())){
                Die(target->Id());
            }

        }

        else if(!(actor.IsHero())){
            std::vector<Unit*> target = army_.AliveOf(true);
            Unit* target_choice = std::find_if(
                target.begin(),
                target.end(),

                [](const auto& x){
                    return ((*x).get()->Id() == "shield");
                }
            );

            if(target_choice == target.end()){
                target_choice = army_.FirstAlive(true);
                actor.OnTurn(*this);
                int actual = target_choice->TakeDamage(actor.Power());
                Attack(actor.Id(),target_choice->Id(),actual);
                if(!(target_choice->Alive())){
                    Die(target_choice->Id());
                }
            }

            else{
                actor.OnTurn(*this);
                int actual = target_choice->TakeDamage(actor.Power());
                Attack(actor.Id(),target_choice->Id(),actual);
                if(!(target_choice->Alive())){
                    Die(target_choice->Id());
                }

            }
            
        }
    }

    void RunAllStages(){
        StageMark(1,"腐化前哨");
        Battle battle;
        battle.SetupStage1();
    }

// 在这里实现三关的主循环

}  // namespace abyss

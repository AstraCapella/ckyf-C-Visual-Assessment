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
        void PlayRound();
        bool Fight();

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
        if(!(actor.Alive())){return;}


        if(actor.Id() == "cleric"){
            actor.OnTurn(*this);
            return;

        }


        if(army_.FirstAlive(!actor.IsHero()) == nullptr){return;}

        

        if(actor.IsHero()){
            Unit* target = army_.FirstAlive(false);;
            actor.OnTurn(*this);
            int actual = target->TakeDamage(actor.Power());
            Attack(actor.Id(),target->Id(),actual);

            if(!(target->Alive())){
                Die(target->Id());
            }

        }

        else if(!(actor.IsHero())){
            std::vector<Unit*> target = army_.AliveOf(true);
            auto shield_finder = std::find_if(
                    target.begin(),
                    target.end(),
                    [](Unit* x){
                       return x->Id() == "shield";
                    }
            );
            Unit* target_choice = nullptr;

            if(shield_finder == target.end()){
                target_choice = army_.FirstAlive(true);
                actor.OnTurn(*this);
                int actual = target_choice->TakeDamage(actor.Power());
                Attack(actor.Id(),target_choice->Id(),actual);
                if(!(target_choice->Alive())){
                    Die(target_choice->Id());
                }
            }

            else{
                target_choice = *shield_finder;
                actor.OnTurn(*this);
                int actual = target_choice->TakeDamage(actor.Power());
                Attack(actor.Id(),target_choice->Id(),actual);
                if(!(target_choice->Alive())){
                    Die(target_choice->Id());
                }

            }
            
        }
    }

    void Battle::PlayRound(){
        for(const auto& x : army_.AliveOf(true)){
            Act(*x);
        }
        for(const auto& x : army_.AliveOf(false)){
            Act(*x);
        }
    }

    bool Battle::Fight(){
        while(!(army_.FirstAlive(true)==nullptr) && !(army_.FirstAlive(false)==nullptr)){
            PlayRound();
            
        }
        if ((!(army_.FirstAlive(true)==nullptr) && (army_.FirstAlive(false)==nullptr))){
            return true;
        }
        else{return false;}
    }

    void RunAllStages(){
        StageMark(1,"腐化前哨");
        Battle battle;
        battle.SetupStage1();
        battle.Fight();
    }

// 在这里实现三关的主循环

}  // namespace abyss

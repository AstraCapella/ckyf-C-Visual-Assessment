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

    void RunAllStages(){
        StageMark(1,"腐化前哨");
        Battle battle;
        battle.SetupStage1();
    }

// 在这里实现三关的主循环

}  // namespace abyss

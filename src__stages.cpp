// 三关的敌人配置
//
// 每一关的敌人名单与数值见左侧任务简报的「关卡设计表」。
// 你要自己设计一种数据结构，把三关的配置表达出来。
#include "stages.h"
#include "robot.h"
#include "enemy.h"
#include <memory>

namespace abyss {
void AddHeroes(ArmyManager& army){
    std::shared_ptr<warrior> w = std::make_shared<warrior>();
    army.AddUnit(w);
    w->Announce();

    std::shared_ptr<shield> s = std::make_shared<shield>();
    army.AddUnit(s);
    s->Announce();

    std::shared_ptr<cleric> c = std::make_shared<cleric>();
    army.AddUnit(c);
    c->Announce();
}
void BuildStage1(ArmyManager& army){
    army.Clear();
    AddHeroes(army);

    std::shared_ptr<goblin> g1 = std::make_shared<goblin>("gob1");
    army.AddUnit(g1);
    g1->Announce();

    std::shared_ptr<goblin> g2 = std::make_shared<goblin>("gob2");
    army.AddUnit(g2);
    g2->Announce();

    std::shared_ptr<archer> arc1 = std::make_shared<archer>("a1");
    army.AddUnit(arc1);
    arc1->Announce();

    std::shared_ptr<archer> arc2 = std::make_shared<archer>("a2");
    army.AddUnit(arc2);
    arc2->Announce();

    std::shared_ptr<archer> arc3 = std::make_shared<archer>("a3");
    army.AddUnit(arc3);
    arc3->Announce();
}
void BuildStage2(ArmyManager& army){
    army.Clear();
    AddHeroes(army);

    std::shared_ptr<mage> m = std::make_shared<mage>();
    army.AddUnit(m);
    m->Announce();

    std::shared_ptr<skeleton_guard> sgu1 = std::make_shared<skeleton_guard>("sg1");
    army.AddUnit(sgu1);
    sgu1->Announce();

    std::shared_ptr<skeleton_guard> sgu2 = std::make_shared<skeleton_guard>("sg2");
    army.AddUnit(sgu2);
    sgu2->Announce();

}
}
// 在这里定义三关的配置

 // namespace abyss

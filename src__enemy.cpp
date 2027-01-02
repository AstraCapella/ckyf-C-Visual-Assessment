#include "enemy.h"
#include <cmath>
namespace abyss{
goblin::goblin(const std::string& id)
    : Unit(id, "哥布林", 55, 16) {}
bool goblin::IsHero() const {return false;}
int goblin::Power() const {return atk_;}
void goblin::OnTurn(BattleContext& ctx) {Unit::OnTurn(ctx);}

archer::archer(const std::string& id)
    :Unit(id,"骷髅弓箭手",40,12){}
bool archer::IsHero() const{return false;}
int archer::Power() const {return atk_;}
void archer::OnTurn(BattleContext& ctx) {Unit::OnTurn(ctx);}

mage::mage()
    :Unit("mage","深渊法师",130,15){}
bool mage::IsHero() const{return false;}
int mage::Power()const{return atk_;}
void mage::OnTurn(BattleContext& ctx){Unit::OnTurn(ctx);}

skeleton_guard::skeleton_guard(const std::string& id)
    :Unit(id,"骨甲卫士",75,18){}
bool skeleton_guard::IsHero() const{return false;}
int skeleton_guard::Power() const {return atk_;}
void skeleton_guard::OnTurn(BattleContext& ctx) {Unit::OnTurn(ctx);}

summoned_skeleton::summoned_skeleton(const std::string& id)
    :Unit(id,"召唤骷髅",35,11){}
bool summoned_skeleton::IsHero() const{return false;}
int summoned_skeleton::Power() const {return atk_;}
void summoned_skeleton::OnTurn(BattleContext& ctx) {Unit::OnTurn(ctx);}

int skeleton_guard::TakeDamage(int damage){
    int reduced = std::max(0,static_cast<int>(std::round(damage * 0.7)));
    return Unit::TakeDamage(reduced);
}



}  // namespace abyss

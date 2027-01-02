#include "enemy.h"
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

}  // namespace abyss

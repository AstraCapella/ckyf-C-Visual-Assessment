#include "robot.h"

namespace abyss {

// 在这里实现三个我方单位

warrior::warrior()
    :Unit("warrior","卡尔文",150,24){}
bool warrior::IsHero() const{return true;}
int warrior::Power()const{return atk_;}
void warrior::OnTurn(BattleContext& ctx){
    

}
int warrior::TakeDamage(int damage){ 
    int reduced = std::max(0,damage-2);
    return Unit::TakeDamage(reduced);
}

shield::shield()
    :Unit("shield","布莱恩",180,11){}
bool shield::IsHero() const{return true;}
int shield::Power()const{return atk_;}
void shield::OnTurn(BattleContext& ctx){
    

}
int shield::TakeDamage(int damage){ 
    int reduced = std::max(0,damage-4);
    return Unit::TakeDamage(reduced);
}
cleric::cleric()
    :Unit("cleric","艾琳",130,4){}
int cleric::Power()const{return atk_;}
bool cleric::IsHero() const{return true;}
void cleric::OnTurn(BattleContext& ctx){
   std::vector<class Unit*> allies = ctx.AliveOf(true);
   int max_damage = 0;
   Unit* Mostinjured = nullptr;
   for(auto x : allies){
    int damage = x->MaxHp()- x->Hp();
    if(damage>max_damage){
        Mostinjured = x;
        max_damage=damage;
    }

   }
   if(Mostinjured==nullptr){return;}
   Mostinjured->Heal(15);

    

}

}  // namespace abyss

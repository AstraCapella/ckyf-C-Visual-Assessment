// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#include "unit.h"

namespace abyss {

class goblin : public Unit{
    public:
    goblin();

    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    
    

};


class archer : public Unit{
    public:
    archer();

    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx) override;
    
    

};


// 在这里声明你的敌人类型

}  // namespace abyss

#endif  // ENEMY_H_

// 我方三个单位的类声明
#ifndef ROBOT_H_
#define ROBOT_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的三个我方单位类
class warrior : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}


class shield : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}

class cleric : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}





}  // namespace abyss

#endif  // ROBOT_H_

// 我方三个单位的类声明
#ifndef ROBOT_H_
#define ROBOT_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的三个我方单位类
class warrior : public Unit{
public:
    warrior();

    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx)override;
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

};


class shield : public Unit{
public:
    shield();

    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx)override;
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

};

class cleric : public Unit{
public:
    cleric();

    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx)override;
    virtual int Power() const override;
    

};





}  // namespace abyss

#endif  // ROBOT_H_

// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#include "unit.h"

namespace abyss {

class gob1 : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}

class gob2 : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}
class a1 : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}

class a2 : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}

class a3 : public Unit{
    virtual bool IsHero() const override;
    virtual void OnTurn(BattleContext& ctx);
    virtual int Power() const override;
    virtual int TakeDamage(int damage) override;

}

// 在这里声明你的敌人类型

}  // namespace abyss

#endif  // ENEMY_H_

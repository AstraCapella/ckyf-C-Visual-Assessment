// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#include "unit.h"

namespace abyss {

class goblin : public Unit {
public:
    explicit goblin(const std::string& id);

    bool IsHero() const override;
    int Power() const override;
    void OnTurn(BattleContext& ctx) override;
};


class archer : public Unit {
public:
    explicit archer(const std::string& id);

    bool IsHero() const override;
    int Power() const override;
    void OnTurn(BattleContext& ctx) override;
};

class mage : public Unit {
public:
    mage();

    bool IsHero() const override;
    int Power() const override;
    void OnTurn(BattleContext& ctx) override;
};

class skeleton_guard : public Unit {
public:
    explicit skeleton_guard(const std::string& id);

    bool IsHero() const override;
    int Power() const override;
    void OnTurn(BattleContext& ctx) override;
    int TakeDamage(int damage) override;
};

class summoned_skeleton : public Unit {
public:
    explicit summoned_skeleton(const std::string& id);

    bool IsHero() const override;
    int Power() const override;
    void OnTurn(BattleContext& ctx) override;
    
};



// 在这里声明你的敌人类型

}  // namespace abyss

#endif  // ENEMY_H_

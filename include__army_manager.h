// 军队管理类：所有单位的增删查改
#ifndef ARMY_MANAGER_H_
#define ARMY_MANAGER_H_

#include <memory>
#include <string>
#include <vector>

#include "unit.h"

namespace abyss {

class ArmyManager{
private:
    std::vector<std::shared_ptr<Unit>> units_;
public:
    void AddUnit(std::shared_ptr<Unit> unit);
    Unit* FindById(const std::string& id) const;
    int LivingCount(bool hero_side) const;
    std::vector<Unit*> AliveOf(bool hero_side) const;
    Unit* FirstAlive (bool hero_side) const;
    void Clear();
};
}  // namespace abyss

#endif  // ARMY_MANAGER_H_

#include "army_manager.h"
#include <algorithm>

namespace abyss {

    void ArmyManager::AddUnit(std::shared_ptr<Unit> unit){units_.push_back(unit);}

    Unit* ArmyManager::FindById(const std::string& id) const{
        auto target = std::find_if(
            units_.begin(),
            units_.end(),

            [id](const auto& x){
                return id == x->Id();
            }
        );
        if(target==units_.end()){
            return nullptr;
        }
        return (*target).get();
    }

    std::vector<Unit*> ArmyManager::AliveOf(bool hero_side) const{
        std::vector<Unit*> target;
        for(auto x :units_){
            if(x->IsHero()==hero_side && x->Alive()){
                target.push_back(x.get());
            }
        
        }
        return target;
    }

    int ArmyManager::LivingCount(bool hero_side) const{
        int count = std::count_if(
            units_.begin(),
            units_.end(),

            [hero_side](const auto& x){
                return (x->IsHero()==hero_side && x->Alive());
            }
        );
        return count;
    }

    Unit* ArmyManager::FirstAlive (bool hero_side) const{
        auto target = std::find_if(
            units_.begin(),
            units_.end(),

            [hero_side](const auto& x){
                return (x->IsHero()==hero_side && x->Alive());
            }
        );
        if(target == units_.end()){
            return nullptr;
        }
        return (*target).get();
    }
    void ArmyManager::Clear(){
        units_.clear();
    }

// 在这里实现管理类

}  // namespace abyss

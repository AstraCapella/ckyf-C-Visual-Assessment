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

// 在这里实现管理类

}  // namespace abyss

#include "enemy.h"

namespace abyss {
goblin::goblin(){}
    :Unit(id,"哥布林",55,16)

bool goblin::IsHero() const{return false;}

archer::archer(){}
    :Unit(id,"骷髅弓箭手",40,12)
bool archer::IsHero() const{return false;}

}  // namespace abyss

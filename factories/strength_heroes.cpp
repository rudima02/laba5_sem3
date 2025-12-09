#include "strength_heroes.h"
#include "../heroes/sven.h"
#include "../heroes/axe.h"

std::shared_ptr<Hero> StrengthHeroes::create(const std::string &heroName) {
    if(heroName == "Sven") return std::make_shared<Sven>();
    if(heroName == "Axe") return std::make_shared<Axe>();
    //if(heroname == "Pudje") return std::make_shared<Pudje>();
    return nullptr;
}

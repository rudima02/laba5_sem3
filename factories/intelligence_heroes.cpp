#include "intelligence_heroes.h"
#include "../heroes/crystalmaiden.h"
#include "../heroes/voidspirit.h"

std::shared_ptr<Hero> IntelligenceHeroes::create(const std::string &heroName) {
    if(heroName == "CrystalMaiden") return std::make_shared<CrystalMaiden>();
    if(heroName == "VoidSpirit") return std::make_shared<VoidSpirit>();
    return nullptr;
}

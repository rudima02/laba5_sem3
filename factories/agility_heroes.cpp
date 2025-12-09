#include "agility_heroes.h"
#include "../heroes/meepo.h"
#include "../heroes/assasin.h"

std::shared_ptr<Hero> AgilityHeroes::create(const std::string &heroName) {
    if (heroName == "Meepo") return std::make_shared<Meepo>();
    if (heroName == "Assasin") return std::make_shared<Assasin>();
    return nullptr;
}

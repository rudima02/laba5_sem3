#pragma once
#include "../heroes/hero.h"
#include "../fight/fight.h"

namespace UIHelper {

    void printHeroStatus(Hero &hero, int index);

    void printActions(Hero &hero);

    void startBattle(Hero &hero1, Hero &hero2);

}

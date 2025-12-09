#include "fight.h"
#include <iostream>

namespace BattleSystem {

void fight(Hero &hero1, Hero &hero2) {
    std::cout << "\nНачинается битва 1 х 1\n";

    int round = 1;
    while(!hero1.isDead() && !hero2.isDead()) {
        std::cout << "\nРаунд " << round << std::endl;

        if(!hero1.isDead()) {
            if(hero1.getAbilityCount() > 0) {
                std::cout << hero1.getName() << " Атакует!!";
                hero1.useAbility(0, hero2); 
            } else {
                std::cout << hero1.getName() << " атакует " << hero2.getName() << "!\n";
                hero2.takePhysicalDamage(hero1.getDamage());
            }
        }

        if(hero2.isDead()) break;

        if(!hero2.isDead()) {
            if(hero2.getAbilityCount() > 0) {
                std::cout << hero2.getName() << " Атакует!!";
                hero2.useAbility(0, hero1);
            } else {
                std::cout << hero2.getName() << " атакует " << hero1.getName() << "!\n";
                hero1.takePhysicalDamage(hero2.getDamage());
            }
        }

        std::cout << hero1.getName() << "Здоровье: " << hero1.getHP() << "\n";
        std::cout << hero2.getName() << "Здоровье: " << hero2.getHP() << "\n";

        round++;
    }

    std::cout << "\nБитва окончена\n";
    if(hero1.isDead() && hero2.isDead()) std::cout << "Ничья\n";
    else if(hero1.isDead()) std::cout << hero2.getName() << " побеждает!\n";
    else std::cout << hero1.getName() << " побеждает!\n";
}

} 

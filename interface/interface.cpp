#include "interface.h"
#include <iostream>

namespace UIHelper {

void printHeroStatus(Hero &hero, int index) {
    std::cout << "Герой " << index << ": " << hero.getName() 
              << " | Здоровье: " << hero.getHP() 
              << " | Урон: " << hero.getDamage() 
              << " | Броная: " << hero.getArmor() 
              << " | Магическое сопротивление: " << hero.getMagicResist() << "\n";
}

void printActions(Hero &hero) {
    std::cout << hero.getName() << "использует:\n";
    for(size_t i = 0; i < hero.getAbilityCount(); ++i) {
        std::cout << i+1 << ". " << hero.getAbility(i)->getName() << "\n";
    }
    std::cout << hero.getAbilityCount() + 1 << "Обычная атака\n";
}

void startBattle(Hero &hero1, Hero &hero2) {
    std::cout << "\nГерои готовы\n";
    printHeroStatus(hero1, 1);
    printHeroStatus(hero2, 2);

    BattleSystem::fight(hero1, hero2);

    std::cout << "\nБитва окончена\n";
    printHeroStatus(hero1, 1);
    printHeroStatus(hero2, 2);
}

} 

#include "crystalnova.h"
#include <iostream>

CrystalNova::CrystalNova() {
    type = DamageType::Magical;
    damage = 80;
}

std::string CrystalNova::getName() const { return "Poof"; }

void CrystalNova::use(Hero &user, Hero &target) {
    std::cout << user.getName() << " использует Crystal Nova на " << target.getName() << "!\n";
    target.takeMagicDamage(damage);
}

#include "../heroes/assasin.h"
#include <iostream>

Dagger::Dagger() {
    type = DamageType::Physical;
    damage = 80;
}

std::string Dagger::getName() const { return "Dagger"; }

void Dagger::use(Hero &user, Hero &target) {
    std::cout << user.getName() << " использует Dagger на " << target.getName() << "!\n";
    target.takePhysicalDamage(damage);
}

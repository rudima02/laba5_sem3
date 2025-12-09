#include "poof.h"
#include <iostream>

Poof::Poof() {
    type = DamageType::Magical;
    damage = 80;
}

std::string Poof::getName() const { return "Poof"; }

void Poof::use(Hero &user, Hero &target) {
    std::cout << user.getName() << " использует Poof на " << target.getName() << "!\n";
    target.takeMagicDamage(damage);
}

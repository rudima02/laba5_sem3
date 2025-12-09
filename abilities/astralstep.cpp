#include "astralstep.h"
#include <iostream>

AstralStep::AstralStep() {
    type = DamageType::Physical;
    damage = 80;
}

std::string AstralStep::getName() const { return "Astral Step"; }

void AstralStep::use(Hero &user, Hero &target) {
    std::cout << user.getName() << " использует Astral Step на " << target.getName() << "!\n";
    target.takePhysicalDamage(damage);
}

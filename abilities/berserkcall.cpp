#include "berserkcall.h"
#include <iostream>

BerserkCall::BerserkCall() {
    type = DamageType::Physical;
    damage = 80;
}

std::string BerserkCall::getName() const { return "Berserk Call"; }

void BerserkCall::use(Hero &user, Hero &target) {
    std::cout << user.getName() << " использует Berserk Call на " << target.getName() << "!\n";
    target.takePhysicalDamage(damage);
}

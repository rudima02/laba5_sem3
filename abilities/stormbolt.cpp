#include "stormbolt.h"
#include <iostream>

StormBolt::StormBolt() {
    type = DamageType::Magical;
    damage = 80;
}

std::string StormBolt::getName() const { return "Storm Bolt"; }

void StormBolt::use(Hero &user, Hero &target) {
    std::cout << user.getName() << " использует Storm Bolt на " << target.getName() << "!\n";
    target.takePhysicalDamage(damage); 
}

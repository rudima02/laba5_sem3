#pragma once
#include "ability.h"
#include "../heroes/hero.h"

class StormBolt : public Ability {
public:
    StormBolt();
    std::string getName() const override;
    void use(Hero &user, Hero &target) override;
};



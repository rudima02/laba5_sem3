#pragma once
#include "ability.h"
#include "../heroes/hero.h"

class Dagger : public Ability {
public:
    Dagger();
    std::string getName() const override;
    void use(Hero &user, Hero &target) override;
};

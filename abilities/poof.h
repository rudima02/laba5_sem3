#pragma once
#include "ability.h"
#include "../heroes/hero.h"

class Poof : public Ability {
public:
    Poof();
    std::string getName() const override;
    void use(Hero &user, Hero &target) override;
};

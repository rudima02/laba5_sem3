#pragma once
#include "ability.h"
#include "../heroes/hero.h"

class CrystalNova : public Ability {
public:
    CrystalNova();
    std::string getName() const override;
    void use(Hero &user, Hero &target) override;
};

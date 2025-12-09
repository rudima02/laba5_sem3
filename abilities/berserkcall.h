#pragma once
#include "ability.h"
#include "../heroes/hero.h"

class BerserkCall : public Ability {
public:
    BerserkCall();
    std::string getName() const override;
    void use(Hero &user, Hero &target) override;
};

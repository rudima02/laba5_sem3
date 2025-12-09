#pragma once
#include "hero_factory.h"

class IntelligenceHeroes : public HeroFactory {
public:
    std::shared_ptr<Hero> create(const std::string &heroName) override;
};

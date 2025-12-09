#pragma once
#include <memory>
#include <string>
#include "../heroes/hero.h"

class HeroFactory {
public:
    virtual std::shared_ptr<Hero> create(const std::string &heroName) = 0;
    virtual ~HeroFactory() = default;
};


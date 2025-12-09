#pragma once 
#include "hero_factory.h"

class AgilityHeroes : public HeroFactory{
public:
    std::shared_ptr<Hero> create (const std::string &heroName) override;

};
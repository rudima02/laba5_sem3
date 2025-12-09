#pragma once
#include <string>
#include <vector>
#include <memory>
#include "../abilities/ability.h"

class Hero {
protected:
    std::string name;
    int hp;
    int damage;
    int armor;
    float magicResist;
    std::vector<std::shared_ptr<Ability>> abilities;

public:
    Hero(const std::string& name, int hp, int damage, int armor, float magicResist);
    virtual ~Hero() = default;

    const std::string& getName() const;
    int getHP() const;
    int getDamage() const;
    int getArmor() const;
    float getMagicResist() const;

    void addAbility(std::shared_ptr<Ability> ability);
    void takePhysicalDamage(int dmg);
    void takeMagicDamage(int dmg);
    virtual void info() const;
    
    bool isDead() const;
    size_t getAbilityCount() const;
    void useAbility(unsigned long index, Hero& target);
    std::shared_ptr<Ability> getAbility(size_t index) const;
    
};


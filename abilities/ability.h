#pragma once
#include <string>

class Hero;  

enum class DamageType { Physical, Magical };

class Ability {
protected:
    DamageType type;
    int damage;
public:
    virtual ~Ability() = default;
    virtual std::string getName() const = 0;
    virtual void use(Hero &user, Hero &target) = 0; 

    DamageType getType() const { return type; }
    int getDamage() const { return damage; }
};

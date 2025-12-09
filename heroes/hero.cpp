#include "hero.h"
#include <iostream>

Hero::Hero(const std::string& n, int h, int d, int a, float mr) : name(n), hp(h), damage(d), armor(a), magicResist(mr) {}

const std::string& Hero::getName() const { return name; }
int Hero::getHP() const { return hp; }
int Hero::getDamage() const { return damage; }
int Hero::getArmor() const { return armor; }
float Hero::getMagicResist() const { return magicResist; }

void Hero::addAbility(std::shared_ptr<Ability> ability) {
    abilities.push_back(ability);
}

void Hero::takePhysicalDamage(int dmg) {
    int mitigated = dmg - armor;
    if (mitigated < 0) mitigated = 0;
    hp -= mitigated;
    if (hp < 0) hp = 0;
}

void Hero::takeMagicDamage(int dmg) {
    int mitigated = static_cast<int>(dmg * (1 - magicResist));
    hp -= mitigated;
    if (hp < 0) hp = 0;
}

void Hero::info() const {
    std::cout << "Hero: " << name
              << ", HP: " << hp
              << ", Damage: " << damage
              << ", Armor: " << armor
              << ", MR: " << magicResist
              << "\n";
}

void Hero::useAbility(unsigned long index, Hero& target) {
    if (index < abilities.size()) {
        abilities[index]->use(*this, target);
    }
}
bool Hero::isDead() const {
    return hp <= 0;
}

size_t Hero::getAbilityCount() const {
    return abilities.size();
}

std::shared_ptr<Ability> Hero::getAbility(size_t index) const {
    if (index < abilities.size()) {
        return abilities[index];
    }
    return nullptr;
}
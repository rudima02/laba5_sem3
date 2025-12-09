#include "crystalmaiden.h"
#include "../abilities/crystalnova.h"

CrystalMaiden::CrystalMaiden() : Hero("Crystal Maiden", 750, 70, 5, 0.25f) {
    addAbility(std::make_shared<CrystalNova>());
}

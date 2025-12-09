#include "meepo.h"

Meepo::Meepo() : Hero("Meepo", 520, 110, 8, 0.25f) {
    addAbility(std::make_shared<Poof>());
}

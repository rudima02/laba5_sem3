#include "axe.h"
#include "../abilities/berserkcall.h"

Axe::Axe() : Hero("Axe", 750, 70, 5, 0.25f) {
    addAbility(std::make_shared<BerserkCall>());
}

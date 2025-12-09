#include "sven.h"

Sven::Sven() : Hero("Sven", 950, 42, 2, 0.25) {
    addAbility(std::make_shared<StormBolt>());
}

#include "assasin.h"
#include "../abilities/dagger.h"

Assasin::Assasin() : Hero("Assasin", 750, 70, 5, 0.25f) {
    addAbility(std::make_shared<Dagger>());
}

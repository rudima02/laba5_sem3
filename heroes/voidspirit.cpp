#include "voidspirit.h"

VoidSpirit::VoidSpirit() : Hero("Void Spirit", 530, 90, 4, 0.4f) {
    addAbility(std::make_shared<AstralStep>());
}

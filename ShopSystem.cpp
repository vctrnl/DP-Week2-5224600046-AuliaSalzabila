#include "ShopSystem.h"
#include <iostream>

void ShopSystem::runShopPhase(RunState& state) {
    (void)state;

    std::cout << "[SHOP] offered: Bonus (+2) cost 2 | Bonus (+4) cost 4\n";
    std::cout << "[SHOP] skipped\n";
}
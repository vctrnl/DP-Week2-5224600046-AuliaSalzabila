#include "RandomInputGenerator.h"
#include <cstdlib>

TurnInput RandomInputGenerator::generateInput(const RunState& state) {
    (void)state;

    TurnInput input;
    input.value = (std::rand() % 5) + 1; // random 1 sampai 5
    return input;
}
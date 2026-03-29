#include "InputGenerator.h"

TurnInput InputGenerator::generateInput(const RunState& state) {
    TurnInput input;
    input.value = state.currentRound * 3;
    return input;
}
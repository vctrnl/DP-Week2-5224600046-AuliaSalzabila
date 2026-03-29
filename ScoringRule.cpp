#include "ScoringRule.h"

int ScoringRule::computeBaseScore(const TurnInput& input, const RunState& state) {
    return input.value + state.scoreBonus;
}
#include "BonusRewardRule.h"

int BonusRewardRule::computeReward(int baseScore, const RunState& state) {
    (void)state;
    return baseScore + 2;
}
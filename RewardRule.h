#pragma once

#include "IRewardRule.h"

class RewardRule : public IRewardRule {
public:
    int computeReward(int baseScore, const RunState& state) override;
};

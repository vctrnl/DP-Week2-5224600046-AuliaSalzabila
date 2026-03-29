#pragma once

#include "IRewardRule.h"

class BonusRewardRule : public IRewardRule {
public:
    int computeReward(int baseScore, const RunState& state) override;
};
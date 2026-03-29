#pragma once

#include "RunState.h"

class IRewardRule {
public:
    virtual ~IRewardRule() = default;
    virtual int computeReward(int baseScore, const RunState& state) = 0;
};


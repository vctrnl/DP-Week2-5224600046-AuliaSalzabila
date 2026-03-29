#pragma once

#include "RunState.h"
#include "TurnInput.h"

class IScoringRule {
public:
    virtual ~IScoringRule() = default;
    virtual int computeBaseScore(const TurnInput& input, const RunState& state) = 0;
};
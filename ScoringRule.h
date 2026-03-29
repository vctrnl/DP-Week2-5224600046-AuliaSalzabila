#pragma once

#include "IScoringRule.h"

class ScoringRule : public IScoringRule {
public:
    int computeBaseScore(const TurnInput& input, const RunState& state) override;
};


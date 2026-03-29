#pragma once

#include <memory>
#include "IInputGenerator.h"
#include "IScoringRule.h"
#include "IRewardRule.h"
#include "RunState.h"
#include "ShopSystem.h"

class RunSession {
private:
    RunState state;
    std::unique_ptr<IInputGenerator> inputGenerator;
    std::unique_ptr<IScoringRule> scoringRule;
    std::unique_ptr<IRewardRule> rewardRule;
    ShopSystem shopSystem;

public:
    RunSession(std::unique_ptr<IInputGenerator> inputGen,
        std::unique_ptr<IScoringRule> scoring,
        std::unique_ptr<IRewardRule> reward);

    void run();
};
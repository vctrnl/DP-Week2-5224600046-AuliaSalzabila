#include <memory>
#include "RunSession.h"
#include "InputGenerator.h"
#include "ScoringRule.h"
#include "RewardRule.h"

int main() {
    auto inputGenerator = std::make_unique<InputGenerator>();
    auto scoringRule = std::make_unique<ScoringRule>();
    auto rewardRule = std::make_unique<RewardRule>();

    RunSession session(
        std::move(inputGenerator),
        std::move(scoringRule),
        std::move(rewardRule)
    );

    session.run();
    return 0;
}
#include <memory>
#include <cstdlib>
#include <ctime>

#include "RunSession.h"
#include "RandomInputGenerator.h"
#include "ScoringRule.h"
#include "BonusRewardRule.h"

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    auto inputGenerator = std::make_unique<RandomInputGenerator>();
    auto scoringRule = std::make_unique<ScoringRule>();
    auto rewardRule = std::make_unique<BonusRewardRule>();

    RunSession session(
        std::move(inputGenerator),
        std::move(scoringRule),
        std::move(rewardRule)
    );

    session.run();
    return 0;
}
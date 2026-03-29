#include "RunSession.h"
#include <iostream>
#include <utility>

RunSession::RunSession(std::unique_ptr<IInputGenerator> inputGen,
    std::unique_ptr<IScoringRule> scoring,
    std::unique_ptr<IRewardRule> reward)
    : inputGenerator(std::move(inputGen)),
    scoringRule(std::move(scoring)),
    rewardRule(std::move(reward)) {
}

void RunSession::run() {
    std::cout << "=== RUN START ===\n\n";

    while (state.currentRound <= state.maxRounds) {
        std::cout << "Round " << state.currentRound << "\n";

        // 1. Generate input
        TurnInput input = inputGenerator->generateInput(state);
        std::cout << "[PLAY] input generated: " << input.value << "\n";

        // 2. Compute base score
        int baseScore = scoringRule->computeBaseScore(input, state);
        std::cout << "[SCORE] base score: " << baseScore << "\n";

        // 3. Compute reward
        int reward = rewardRule->computeReward(baseScore, state);
        std::cout << "[REWARD] gain: " << reward << "\n";

        // 4. Update money
        state.money += reward;
        std::cout << "[MONEY] updated money: " << state.money << "\n";

        // 5. Shop phase
        shopSystem.runShopPhase(state);

        // 6. Advance round
        ++state.currentRound;
        std::cout << "\n";
    }

    std::cout << "=== RUN END ===\n";
    std::cout << "Final money: " << state.money << "\n";
}
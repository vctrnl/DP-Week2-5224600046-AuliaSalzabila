#pragma once

struct RunState {
    int currentRound = 1;
    int maxRounds = 3;
    int money = 0;

    // Mutable gameplay state
    int scoreBonus = 0;
};#pragma once

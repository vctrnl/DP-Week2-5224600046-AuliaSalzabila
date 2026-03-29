#pragma once

#include "IInputGenerator.h"

class RandomInputGenerator : public IInputGenerator {
public:
    TurnInput generateInput(const RunState& state) override;
};
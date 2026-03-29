#pragma once

#include "IInputGenerator.h"

class InputGenerator : public IInputGenerator {
public:
    TurnInput generateInput(const RunState& state) override;
};

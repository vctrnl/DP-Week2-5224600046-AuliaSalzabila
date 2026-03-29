#pragma once

#include "RunState.h"
#include "TurnInput.h"

class IInputGenerator {
public:
    virtual ~IInputGenerator() = default;
    virtual TurnInput generateInput(const RunState& state) = 0;
};

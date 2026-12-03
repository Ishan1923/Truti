#pragma once

#include "kernel/interfaces/IDelay.hpp"

namespace kernel {

class ArduinoDelay final : public IDelay {
public:
    // Use Arduino's runtime to pause the calling task.
    void delayMs(std::uint32_t milliseconds) override;
};

} // namespace kernel

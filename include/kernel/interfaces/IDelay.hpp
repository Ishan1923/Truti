#pragma once

#include <cstdint>

namespace kernel {

class IDelay {
public:
    // Allow callers to destroy a backend through the interface.
    virtual ~IDelay() = default;

    // Pause the calling task for the requested milliseconds at the backend's timing resolution.
    // Call from task context.
    virtual void delayMs(std::uint32_t milliseconds) = 0;
};

} // namespace kernel

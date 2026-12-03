#include "kernel/backends/arduino/ArduinoDelay.hpp"

#include <Arduino.h>

namespace kernel {

// Forward the duration in milliseconds without converting it to RTOS ticks.
void ArduinoDelay::delayMs(std::uint32_t milliseconds) {
    ::delay(milliseconds);
}

} // namespace kernel

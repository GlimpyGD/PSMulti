
#include "performance.hpp"

void PerformanceTimer::begin() {
    start = std::chrono::steady_clock::now();
}

double PerformanceTimer::elapsedMilliseconds() const {
    auto end = std::chrono::steady_clock::now();

    return std::chrono::duration<double, std::milli>(
        end - start
    ).count();
}

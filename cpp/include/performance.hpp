
#ifndef PSMULTI_PERFORMANCE_HPP
#define PSMULTI_PERFORMANCE_HPP

#include <chrono>
#include <string>

class PerformanceTimer {
private:
    std::chrono::steady_clock::time_point start;

public:
    void begin();
    double elapsedMilliseconds() const;
};

#endif

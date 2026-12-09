
#include "system_info.hpp"

std::string SystemInfo::getPlatform() {
#ifdef _WIN32
    return "Windows";
#elif __APPLE__
    return "Apple";
#elif __linux__
    return "Linux";
#else
    return "Unknown";
#endif
}

std::string SystemInfo::getArchitecture() {
#if defined(__aarch64__) || defined(_M_ARM64)
    return "ARM64";
#elif defined(__x86_64__) || defined(_M_X64)
    return "x86_64";
#elif defined(__i386__) || defined(_M_IX86)
    return "x86";
#else
    return "Unknown";
#endif
}

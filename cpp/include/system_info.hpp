
#ifndef PSMULTI_SYSTEM_INFO_HPP
#define PSMULTI_SYSTEM_INFO_HPP

#include <string>

class SystemInfo {
public:
    std::string getPlatform();
    std::string getArchitecture();
};

#endif

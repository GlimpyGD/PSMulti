
#ifndef PSMULTI_FILE_MANAGER_HPP
#define PSMULTI_FILE_MANAGER_HPP

#include <string>

class FileManager {
public:
    bool exists(const std::string& path);
    bool createDirectory(const std::string& path);
    std::string extension(const std::string& path);
};

#endif


#include "file_manager.hpp"

#include <filesystem>

namespace fs = std::filesystem;

bool FileManager::exists(const std::string& path) {
    return fs::exists(path);
}

bool FileManager::createDirectory(const std::string& path) {
    return fs::create_directories(path);
}

std::string FileManager::extension(const std::string& path) {
    return fs::path(path).extension().string();
}

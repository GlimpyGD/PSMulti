
#include "game_scanner.hpp"
#include "file_manager.hpp"
#include "system_info.hpp"

#include <iostream>

int main() {
    SystemInfo system;

    std::cout << "PSMulti C++ Core v1.25\n";
    std::cout << "Platform: " << system.getPlatform() << "\n";
    std::cout << "Architecture: "
              << system.getArchitecture() << "\n";

    std::cout << "C++ Core initialized.\n";

    return 0;
}

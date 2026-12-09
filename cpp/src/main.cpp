
#include "game_scanner.hpp"
#include "file_manager.hpp"
#include "system_info.hpp"

#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    SystemInfo system;

    if (argc < 2) {
        std::cout << "PSMulti C++ Core v1.25\n";
        std::cout << "Platform: " << system.getPlatform() << "\n";
        std::cout << "Architecture: "
                  << system.getArchitecture() << "\n";
        return 0;
    }

    std::string command = argv[1];

    if (command == "info") {
        std::cout << "PSMulti C++ Core v1.25\n";
        std::cout << system.getPlatform() << "\n";
        std::cout << system.getArchitecture() << "\n";
        return 0;
    }

    if (command == "scan" && argc >= 3) {
        GameScanner scanner;

        auto games = scanner.scan(argv[2]);

        std::cout << "Found " << games.size()
                  << " files\n";

        for (const auto& game : games) {
            std::cout << game.name << "|"
                      << game.extension << "|"
                      << game.size << "\n";
        }

        return 0;
    }

    std::cerr << "Unknown command\n";
    return 1;
}


#include "game_scanner.hpp"
#include "system_info.hpp"

#include <iostream>
#include <string>
#include <vector>

void showInfo() {
    SystemInfo system;

    std::cout << "========================\n";
    std::cout << "       PSMulti Core\n";
    std::cout << "========================\n";
    std::cout << "Platform: "
              << system.getPlatform() << '\n';
    std::cout << "Architecture: "
              << system.getArchitecture() << '\n';
    std::cout << "Engine: C++17\n";
}

void scanDirectory(const std::string& directory) {
    GameScanner scanner;

    std::vector<GameFile> games =
        scanner.scan(directory);

    std::cout << "PSMulti Game Scanner\n";
    std::cout << "Directory: " << directory << '\n';
    std::cout << "Files found: " << games.size() << "\n\n";

    for (const auto& game : games) {
        std::cout << "Name: " << game.name << '\n';
        std::cout << "Extension: " << game.extension << '\n';
        std::cout << "Size: " << game.size << " bytes\n";
        std::cout << "Path: " << game.path << "\n\n";
    }
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "PSMulti C++ Core\n\n";
        std::cout << "Commands:\n";
        std::cout << "  info\n";
        std::cout << "  scan <directory>\n";
        return 0;
    }

    const std::string command = argv[1];

    if (command == "info") {
        showInfo();
        return 0;
    }

    if (command == "scan") {
        if (argc < 3) {
            std::cerr << "Error: directory required.\n";
            return 1;
        }

        scanDirectory(argv[2]);
        return 0;
    }

    std::cerr << "Unknown command: " << command << '\n';
    return 1;
}

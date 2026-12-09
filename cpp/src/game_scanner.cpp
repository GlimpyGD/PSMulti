
#include "game_scanner.hpp"

#include <filesystem>

namespace fs = std::filesystem;

std::vector<GameFile> GameScanner::scan(
    const std::string& directory
) {
    std::vector<GameFile> games;

    if (!fs::exists(directory) ||
        !fs::is_directory(directory)) {
        return games;
    }

    for (const auto& entry :
         fs::recursive_directory_iterator(
             directory,
             fs::directory_options::skip_permission_denied
         )) {

        if (!entry.is_regular_file()) {
            continue;
        }

        GameFile game;

        game.name = entry.path().stem().string();
        game.path = entry.path().string();
        game.extension = entry.path().extension().string();
        game.size = entry.file_size();

        games.push_back(game);
    }

    return games;
}

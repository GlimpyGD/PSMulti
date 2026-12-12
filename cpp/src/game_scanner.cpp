
#include "game_scanner.hpp"

#include <algorithm>
#include <cctype>
#include <filesystem>
#include <unordered_set>
#include <system_error>

namespace fs = std::filesystem;

namespace {

std::string to_lower(std::string value) {
    std::transform(
        value.begin(),
        value.end(),
        value.begin(),
        [](unsigned char c) {
            return static_cast<char>(std::tolower(c));
        }
    );

    return value;
}

bool is_supported_game(const std::string& extension) {
    static const std::unordered_set<std::string> formats = {
        // PlayStation
        ".iso", ".bin", ".cue", ".img", ".chd",
        ".pbp", ".cso", ".zso",

        // Nintendo
        ".nes", ".fds", ".sfc", ".smc",
        ".gba", ".gb", ".gbc",
        ".nds", ".3ds", ".cia",
        ".nsp", ".xci",

        // Sega
        ".md", ".gen", ".sms", ".gg",
        ".32x", ".cdi", ".gdi",

        // PC and other
        ".zip", ".7z", ".rar",
        ".exe", ".elf", ".wad",
        ".dol", ".gcm"
    };

    return formats.find(to_lower(extension)) != formats.end();
}

} // namespace

std::vector<GameFile> GameScanner::scan(
    const std::string& directory
) {
    std::vector<GameFile> games;

    std::error_code error;

    if (!fs::exists(directory, error) || error) {
        return games;
    }

    if (!fs::is_directory(directory, error) || error) {
        return games;
    }

    std::unordered_set<std::string> discovered;

    fs::recursive_directory_iterator iterator(
        directory,
        fs::directory_options::skip_permission_denied,
        error
    );

    fs::recursive_directory_iterator end;

    while (iterator != end) {
        if (error) {
            error.clear();
            iterator.increment(error);
            continue;
        }

        const fs::directory_entry& entry = *iterator;

        std::error_code file_error;

        if (entry.is_regular_file(file_error) && !file_error) {
            const std::string extension =
                entry.path().extension().string();

            if (is_supported_game(extension)) {
                const std::string full_path =
                    entry.path().string();

                if (discovered.insert(full_path).second) {
                    GameFile game;

                    game.name =
                        entry.path().stem().string();

                    game.path = full_path;

                    game.extension = extension;

                    game.size =
                        entry.file_size(file_error);

                    if (file_error) {
                        game.size = 0;
                    }

                    games.push_back(std::move(game));
                }
            }
        }

        iterator.increment(error);
    }

    std::sort(
        games.begin(),
        games.end(),
        [](const GameFile& a, const GameFile& b) {
            return to_lower(a.name) < to_lower(b.name);
        }
    );

    return games;
}

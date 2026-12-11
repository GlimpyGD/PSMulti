
#ifndef PSMULTI_GAME_SCANNER_HPP
#define PSMULTI_GAME_SCANNER_HPP

#include <cstdint>
#include <string>
#include <vector>

struct GameFile {
    std::string name;
    std::string path;
    std::string extension;
    std::uintmax_t size = 0;
};

class GameScanner {
public:
    GameScanner() = default;

    std::vector<GameFile> scan(
        const std::string& directory
    );
};

#endif

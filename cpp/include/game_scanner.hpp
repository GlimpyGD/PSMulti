
#ifndef PSMULTI_GAME_SCANNER_HPP
#define PSMULTI_GAME_SCANNER_HPP

#include <string>
#include <vector>

struct GameFile {
    std::string name;
    std::string path;
    std::string extension;
    uintmax_t size;
};

class GameScanner {
public:
    std::vector<GameFile> scan(const std::string& directory);
};

#endif


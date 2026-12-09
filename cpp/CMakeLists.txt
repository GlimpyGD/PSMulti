
cmake_minimum_required(VERSION 3.16)

project(PSMultiCore VERSION 1.25 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(psmulti_core
    src/game_scanner.cpp
    src/file_manager.cpp
    src/performance.cpp
    src/system_info.cpp
)

target_include_directories(psmulti_core
    PUBLIC include
)

add_executable(psmulti
    src/main.cpp
)

target_link_libraries(psmulti
    PRIVATE psmulti_core
)

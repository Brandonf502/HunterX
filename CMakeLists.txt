#[[
CMakeLists.txt
Last modified: 2026-12-06
Configures the HunterX executable and its JSON library dependency.
]]

cmake_minimum_required(VERSION 3.20)
project(HunterX LANGUAGES CXX)

include(FetchContent)

FetchContent_Declare(
        nlohmann_json
        GIT_REPOSITORY https://github.com/nlohmann/json.git
        GIT_TAG v3.11.3
)

FetchContent_MakeAvailable(nlohmann_json)

add_executable(HunterX
    HunterX/Area.cpp
    HunterX/CharacterCreation.cpp
    HunterX/Controller.cpp
    HunterX/GameState.cpp
    HunterX/HunterX.cpp
    HunterX/LoadSave.cpp
    HunterX/Location.cpp
    HunterX/MainMenu.cpp
    HunterX/Map.cpp
    HunterX/Player.cpp
    HunterX/PlayGame.cpp
    HunterX/Roaming.cpp
    HunterX/TitleScreen.cpp
    HunterX/TypeWrite.cpp
    HunterX/WhaleIsland.cpp
        HunterX/ContentNode.h
        HunterX/ContentNode.cpp
        HunterX/ContentNodeTree.h
        HunterX/ContentNodeTree.cpp
        HunterX/Platform.h
        HunterX/Platform.cpp
        HunterX/InventoryItem.cpp
        HunterX/InventoryItem.h
        HunterX/Inventory.cpp
        HunterX/Inventory.h
)

target_link_libraries(HunterX PRIVATE nlohmann_json::nlohmann_json)
target_compile_features(HunterX PRIVATE cxx_std_20)
set_target_properties(HunterX PROPERTIES CXX_EXTENSIONS OFF)

# Seed the build directory without overwriting saves on later builds.
if(NOT EXISTS "${CMAKE_CURRENT_BINARY_DIR}/SavedData.txt")
    configure_file(HunterX/SavedData.txt SavedData.txt COPYONLY)
endif()

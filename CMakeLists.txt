

cmake_minimum_required(VERSION 3.20)

project(GraphAlgorithmsVisualizer)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 2.6.2
)

FetchContent_MakeAvailable(SFML)

add_executable(GraphAlgorithmsVisualizer
    src/main.cpp
    src/Cat.cpp
    src/PlayerCat.cpp
    src/Visualizer.cpp
)

target_include_directories(GraphAlgorithmsVisualizer
    PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(GraphAlgorithmsVisualizer
    PRIVATE
    sfml-graphics
    sfml-window
    sfml-system
)
add_custom_command(TARGET GraphAlgorithmsVisualizer POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy
    $<TARGET_RUNTIME_DLLS:GraphAlgorithmsVisualizer>
    $<TARGET_FILE_DIR:GraphAlgorithmsVisualizer>
    COMMAND_EXPAND_LISTS
)

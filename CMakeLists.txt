cmake_minimum_required(VERSION 3.5)

project(yahtzee)

# Source files
set(SOURCES
    src/yahtzee.cpp
    src/game.cpp
    src/game.h
    src/dice.cpp
    src/dice.h
    src/scorecard.cpp
    src/scorecard.h
)

# Set the executable name and path
set(EXECUTABLE_OUTPUT_PATH ${CMAKE_BINARY_DIR}/bin)

# Create the executable
add_executable(yahtzee ${SOURCES})

# Specify the directory for compiled binaries
set_target_properties(yahtzee PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
)

Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.4.0 # or a later release
)

FetchContent_MakeAvailable(Catch2)

# Enable testing
enable_testing()

# Add a test executable
add_executable(tests
    tests/tests.cpp
    src/game.cpp
    src/game.h
    src/dice.cpp
    src/dice.h
    src/scorecard.cpp
    src/scorecard.h
    # Add your test files here
)

target_link_libraries(tests PRIVATE Catch2::Catch2WithMain)
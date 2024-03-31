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

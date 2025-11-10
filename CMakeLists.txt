cmake_minimum_required(VERSION 3.10)

# Project name and version
project(Cpp_Week1_Tryout VERSION 1.0 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directories
include_directories(include)

# Source files
set(SOURCES
    src/Main.cpp
    src/Vehicle.cpp
)

# Create executable
add_executable(Cpp_Week1_Tryout ${SOURCES})

# Optionally, you can set output directory
# set_target_properties(Cpp_Week1_Tryout PROPERTIES RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

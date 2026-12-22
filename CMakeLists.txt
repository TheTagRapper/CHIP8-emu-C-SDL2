project("CHIP8-emu" C)
cmake_minimum_required(VERSION 3.15.0)

# Add CTest for running the tests.
include(CTest)

# Build `DumbExample_lib` and the app
add_subdirectory(src)

# Build `Unity`.
add_subdirectory(libs)

# Build all our tests.
add_subdirectory(tests)

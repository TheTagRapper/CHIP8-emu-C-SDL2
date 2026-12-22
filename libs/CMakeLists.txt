#libs/CMakeLists.txt
add_library(Unity STATIC Unity_External/Unity/src/unity.c)

target_include_directories(Unity PUBLIC Unity_External/Unity/src)

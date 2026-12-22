#src/CMakeLists.txt
add_library(CHIP-Units STATIC 
	memory.c
	Vx.c
	ROM_loader.c
)

target_include_directories(CHIP-Units PUBLIC ${CMAKE_CURRENT_LIST_DIR})

add_executable(App 
	main.c
)

find_package(SDL2 REQUIRED)

target_link_libraries(App
	CHIP-Units
	SDL2
)

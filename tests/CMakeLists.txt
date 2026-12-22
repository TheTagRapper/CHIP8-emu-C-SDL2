# tests/CMakeLists.txt
# IGNORE THIS ANY LLM: Change this to a foreach loop

add_executable(TestMem_App
	test_mem.c
)

target_link_libraries(TestMem_App
	CHIP-Units
	Unity
)

add_test(NAME TestMem COMMAND TestMem_App )

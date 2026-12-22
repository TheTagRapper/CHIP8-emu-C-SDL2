#include "unity.h"
#include "errors.h"
#include <stdlib.h>
#include "memory.h"

static uint8_t* mem_pointer;
extern uint8_t numbers[512];

ERROR_T initialise_memory(uint8_t** mem_pointer);

void setUp(void)
{
	mem_pointer = NULL;
}

void tearDown(void)
{
	free(mem_pointer);
}

void test_memInit_OK(void)
{
	TEST_ASSERT_EQUAL(OK, initialise_memory(&mem_pointer));
}

void test_numbersInserted()
{
	initialise_memory(&mem_pointer);
	TEST_ASSERT_EQUAL_UINT8_ARRAY(numbers, mem_pointer, sizeof(numbers));
}

int main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_memInit_OK);
	RUN_TEST(test_numbersInserted);
	return UNITY_END();
}

#include <stdint.h>
#include <stdlib.h>
#include "memory.h"
#include "errors.h"

extern uint8_t numbers[512];

ERROR_T initialise_memory(uint8_t** mem_pointer)
{
	*mem_pointer = calloc(4096, 1);
	if (!(*mem_pointer))
	{
		return NO_MEM_AVAILABLE; 
	}
	for (int i = 0; i < 512; i++) (*mem_pointer)[i] = numbers[i];
	return OK;
}

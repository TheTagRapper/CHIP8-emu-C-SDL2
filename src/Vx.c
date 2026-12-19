#include <stdint.h>
#include <stdlib.h>

#include "errors.h"

ERROR_T initialise_Vx(uint8_t* Vx_pointer)
{
	Vx_pointer = calloc(16, 1);
	if (!Vx_pointer)
	{
		return NO_VX_AVAILABLE;
	}
	return OK;
}

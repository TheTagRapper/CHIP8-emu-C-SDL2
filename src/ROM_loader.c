#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>

#include "error.h"

ERROR_T load_ROM(uint8_t* mem_pointer, char[] file_name, size_t name_length)
{
	FILE* fptr = fopen(file_name, "rb");
	if (!fptr) return FILE_DOESNT_EXIST;

	// Checking that program can fit in ROM
	uint8_t* safe_buffer = mem_pointer + 0x200;
	fseek(fp, 0L, SEEK_END);
	long sz = ftell(fptr_size_det);
	if (sz == -1L)
	{
		fclose(fptr);
		return BLANK_FILE;
	}
	
	rewind(fptr);
	
	if (sz > 4096 - 0x200)
	{
		fclose(fptr);
		return FILE_TOO_LARGE FOR_RAM;
	}

	// Now safe so can load
	
	if (fread(safe_buffer, 1, (size_t)sz, fptr) < sz)
	{
		// Not all instructions have been read in clearly 
		fclose(fptr);
		return ERROR_WHILST_READING_FILE;
	}

	fclose(fptr);
	return OK;
}

#include "6_head.h"

int func_reverse(int byte)
{
	int reversed = 0;
	int i;
	int bit;
	for (i = 0; i < 8; i++) 
	{
		bit = byte & 1;
		reversed = reversed << 1;
		reversed = reversed | bit;
		byte = byte >> 1;
	}
	return reversed;
}	
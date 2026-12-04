#include "6_head.h"
#include <stdio.h>

int main(void) 
{       
	int number, n = 1, flag = 0;    
	int zero_byte, one_byte;    
	printf("Enter number: ");
	if (scanf("%d", &number) != 1 || number < 0) 
	{
		printf("Input error\n");
		return -1;
	}
	
	while (flag < number)
	{
		zero_byte = n & 0xFF;
		one_byte = (n >> 8) & 0xFF;
		if (one_byte == func_reverse(zero_byte))
		{
			printf("%d\n", n);
			flag++;	
		}	
		n++;
	}	
	return 0;	
}
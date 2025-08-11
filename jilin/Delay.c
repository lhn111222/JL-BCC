#include<Delay.h>


void Delay4ms()		//@12.000MHz
{
	unsigned char i, j;

	i = 8;
	j = 197;
	do
	{
		while (--j);
	}while (--i);
	
}

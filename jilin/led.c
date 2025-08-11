
#include"STC15F2K60S2.H"
#include"led.h"


void Led(unsigned char yw,pd)
{
	unsigned char bz=0x00;
	unsigned char bz_old=0xff;
	if(pd)
		bz|=0x01<<yw;
	else
		bz&=~(0x01<<yw);
	
	if(bz!=bz_old)
	{
	P0=~bz;
		P2 = P2 & 0x1f | 0x80;
		P2 &= 0x1f;
	bz_old=bz;
	}	
}

void buzz(unsigned pd)
{
	unsigned char bz=0x00;
	unsigned char bz_old=0xff;
	if(pd)
		bz|=0x40;
	else
		bz&=~0x40;
	
	if(bz!=bz_old)
	{
	P0=~bz;
		P2 = P2 & 0x1f | 0xa0;
		P2 &= 0x1f;
	bz_old=bz;
	}	
}
	void relay(unsigned pd)
{
	unsigned char bz=0x00;
	unsigned char bz_old=0xff;
	if(pd)
		bz|=0x10;
	else
		bz&=~0x10;
	
	if(bz!=bz_old)
	{
	P0=~bz;
	P2 = P2 & 0x1f | 0xa0;
	 P2 &= 0x1f;
	bz_old=bz;
	}	
}


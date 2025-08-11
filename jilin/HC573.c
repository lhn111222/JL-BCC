#include"STC15F2K60S2.H"
#include"HC573.h"

void HC_138(unsigned char t)
{
	switch(t)
	{
			case 4: 
				P25=0;
				P26=0;
				P27=1;
			break;
			
			case 5: 
				P25=1;
				P26=0;
				P27=1;
			break;
			
			case 6: 
				P25=0;
				P26=1;
				P27=1;
			break;
			
			case 7: 
				P25=1;
				P26=1;
				P27=1;
			break;
			case 8: 
				P25=0;
				P26=0;
				P27=0;
			break;
	}




}
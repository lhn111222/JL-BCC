#include"STC15F2K60S2.H"
#include"key.h"

unsigned char key_read()
{	
	unsigned char c=0;
	P44=0;P42=1;P35=1;P34=1;
	if(P33==0) c=4;
	if(P32==0) c=5;
	if(P31==0) c=6;
	if(P30==0) c=7;

	P44=1;P42=0;P35=1;P34=1;
	if(P33==0) c=8;
	if(P32==0) c=9;
	if(P31==0) c=10;
	if(P30==0) c=11;
	
	P44=1;P42=1;P35=0;P34=1;
	if(P33==0) c=12;
	if(P32==0) c=13;
	if(P31==0) c=14;
	if(P30==0) c=15;

	P44=1;P42=1;P35=1;P34=0;
	if(P33==0) c=16;
	if(P32==0) c=17;
	if(P31==0) c=18;
	if(P30==0) c=19;
	
	return c;
	
		
	


}
																								
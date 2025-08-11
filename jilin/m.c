/*

void xr(unsigned char* uxr)
{
	unsigned char i;
	Write_Ds1302_Byte(0x8e,0x00);
	for(i=0;i<3;i++)
	Write_Ds1302_Byte(0x84-2*i,uxr[i]);
	Write_Ds1302_Byte(0x8e,0x80);

}

void dq(unsigned char* uxr)
{
	unsigned char i;
	for(i=0;i<3;i++)
	
uxr[i]=Read_Ds1302_Byte(0x85-2*i);
	
*/

void vr(unsigned char* u)//д
{
	Write_Ds1302_Byte(0x8e,0x00);
	for(int i = 0;i < 3 ;i++){
		Write_Ds1302_Byte(0x8e,u[i]);
	}

}
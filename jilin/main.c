/*头文件声明*/
#include"STC15F2K60S2.H" //寄存器
#include"key.h" //按键
#include"led.h" //led灯
#include"ds1302.h" //时钟
#include"seg.h" //数码管
#include"onewire.h" //温度
#include"iic.h" //ad da
#include "intrins.h"

/*变量  */
unsigned char key_js; //减速变量 10ms
unsigned int  seg_js;//减速变量
unsigned char seg_sm; //smg扫描变量
unsigned char seg_xs[8]={11,11,11,11,11,11,11,11}; 	//数码管存放
unsigned char seg_p[8]={0,0,0,0,0,0,0,0};//小数点存放	
unsigned char key_dq,key_down,key_up,key_old;//按键扫描
unsigned char 	smg_cd; //数码管显示界面变量 -0是温度 1参数 2dac输出界面
float wdbl; //温度变量





/*按键函数*/
void aj()
{
	if(key_js) return;
	key_js = 1; //减速

	key_dq=key_read();//读取按键
	key_down= key_dq&(key_dq ^ key_old);//捕捉下降沿
	key_up=	~key_dq&(key_dq ^ key_old);//上升沿
	key_old=key_down;//辅助扫描
	
	



}

//信息处理
void xx()
{
	if(seg_js) return ;
	seg_js = 1; //减速

wdbl = read_t();
	

		switch(smg_cd)
		{
			case	0:
			 seg_xs[0]=10;
			 seg_xs[4] = (unsigned char)wdbl / 10 % 10;
			 seg_xs[5] = (unsigned char)wdbl % 10;
			 seg_xs[6] = (unsigned int)(wdbl * 100) / 10 % 10;
			 seg_xs[7] = (unsigned int)(wdbl * 100) % 10;
			seg_p[5]=1;
		break;

	}

}
//其他显示函数
void led_xx()
{





}
	















/* 定时器0中断初始化函数 */
void Timer0Init(void)		//1毫秒@12.000MHz
{
	AUXR &= 0x7F;		//定时器时钟12T模式
	TMOD &= 0xF0;		//设置定时器模式
	TL0 = 0x18;		//设置定时初始值
	TH0 = 0xFC;		//设置定时初始值
	TF0 = 0;		//清除TF0标志
	TR0 = 1;		//定时器0开始计时
	ET0 = 1;    //定时器中断0打开
	EA = 1;     //总中断打开
}



void fw() interrupt 1
{
if(++key_js == 10) 
	key_js = 0;//按键减速
if(++seg_js == 500)
	seg_js = 0;//数码管减速
if(++seg_sm == 8) 
	seg_sm = 0;//数码管扫描位数
	seg_disp(seg_sm,seg_xs[seg_sm],seg_p[seg_sm]);
	

}

/*延时*/
void Delay750ms()		//@12.000MHz
{
	unsigned char i, j, k;

	_nop_();
	_nop_();
	i = 35;
	j = 51;
	k = 182;
	do
	{
		do
		{
			while (--k);
		} while (--j);
	} while (--i);
}


/*主函数*/
void main()
{
	read_t();
Delay750ms();
	Timer0Init();
	while(1)
	{
		aj();
		xx();
	 led_xx();
		
	}

}
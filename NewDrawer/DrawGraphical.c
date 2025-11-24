#include "DrawGraphical.h"
#include "NewDrawer.h"
#include "../graphics/graphics.h"
extern double angle;
#define pi 3.141592653589
void ReturnPosition() //返回中间的起点位置
{
	MovePen(5, 3);
	angle = 0;
}
void DrawHex(double ang) //画旁边的六边形
{
	angle = ang;
	move(2);
	turn(-2 * pi / 3);
	int i;
	for (i = 1; i <= 6; i++)
	{
		forward(2);
		turn(-pi / 3);
	}
	ReturnPosition();
}
void DrawMiddleLine()	//画中间的那些线
{
	angle = pi / 2;
	int i;
	for (i = 1; i <= 20; i++)
	{
		forward(1);
		turn(pi / 9);
		MovePen(5, 3);
	}
	ReturnPosition();
}
void DrawStar(double ang)//画六角星
{
	angle = ang;
	move(1);
	turn(-pi / 3);
	int i;
	for (i = 1; i <= 12; i++)
	{
		if (i % 2)
		{
			forward(1);
			turn(-2 * pi / 3);
		}
		else
		{
			forward(1);
			turn(pi / 3);
		}
	}
	ReturnPosition();
}
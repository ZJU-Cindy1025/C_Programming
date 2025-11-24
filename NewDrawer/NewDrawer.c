#include "NewDrawer.h"
#include "../graphics/graphics.h" 
#include <math.h>
#define pi 3.141592653589
double angle=0;
void forward(double distance)/*沿当前方向画线，长度为distance，当distance为负数时后退*/
{
	DrawLine(distance*cos(angle), distance*sin(angle));
}
void turn(double ang) /*逆时针旋转角度angle，角度单位为rad，当angle为负数时顺时针旋转*/
{
	angle += ang;
}
void move(double distance) /*沿当前方向移动笔（不画线），长度为distance，当distance为负数时后退*/
{
	MovePen(GetCurrentX()+distance*cos(angle), GetCurrentY()+distance*sin(angle));
}
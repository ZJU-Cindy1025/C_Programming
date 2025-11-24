#include "Drawer.h"
#include "../graphics/graphics.h"
void DrawRectangle(double x1, double y1, double x2, double y2)//画矩形都用这个函数
{
	MovePen(x1, y1);
	DrawLine(0, y2 - y1);
	DrawLine(x2 - x1, 0);
	DrawLine(0, y1 - y2);
	DrawLine(x1 - x2, 0);
}
void DrawLeftHouse()/*画左边的房子*/
{
	DrawRectangle(1, 1, 3, 3.5);//房子下半部主体
	DrawRectangle(2, 1, 2.5, 2.7);//门
	DrawRectangle(1.5, 2.3, 1.9, 2.7);//窗户
	//屋顶三角形
	MovePen(2, 5);
	DrawLine(-1, -1.5);
	MovePen(2, 5);
	DrawLine(1, -1.5);
	//烟囱
	DrawRectangle(1.2, 4.6, 1.6, 4.8);
	MovePen(1.3, 4.6);
	DrawLine(0, -0.65);
	MovePen(1.5, 4.6);
	DrawLine(0, -0.35);
}
void DrawRightHouse()/*画右边的房子*/
{
	double i;
	//下面的八个框
	for (i = 5; i < 9; i += 1)
	{
		DrawRectangle(i, 1, i + 1, 2);
	}
	for (i = 5; i < 9; i += 1)
	{
		DrawRectangle(i, 2, i + 1, 3);
	}
	//上面的四个框
	for (i = 6; i < 7.9; i += 1.0 / 3)
	{
		DrawRectangle(i, 3, i + 1.0 / 6, 3 + 1.0 / 6);
	}
	//两个三角形
	MovePen(5.5, 4);
	DrawLine(-0.5, -1);
	MovePen(5.5, 4);
	DrawLine(0.5, -1);
	MovePen(8.5, 4);
	DrawLine(-0.5, -1);
	MovePen(8.5, 4);
	DrawLine(0.5, -1);
}
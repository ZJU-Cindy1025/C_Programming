#include "NewDrawer.h"
#include "DrawGraphical.h"
#include "../graphics/graphics.h"
#include "../graphics/extgraph.h"
extern double angle;
#define pi 3.141592653589
void Main()
{
	InitGraphics();
	SetPenColor("Green");
	ReturnPosition();
	DrawMiddleLine();
	double a;
	for (a = pi / 2; a >= -3 * pi / 2; a -= pi / 9)
	{
		DrawHex(a);
	}
	for (a = pi / 2; a >= -3 * pi / 2; a -= pi / 9)
	{
		DrawStar(a);
	}
}
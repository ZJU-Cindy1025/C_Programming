#include "MouseEvent.h"
#include "../graphics/graphics.h"
#include "../graphics/extgraph.h"
#include "../graphics/genlib.h"
#include "../graphics/simpio.h"
#include "conio.h"
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <windows.h>
#include <olectl.h>
#include <mmsystem.h>
#include <wingdi.h>
#include <ole2.h>
#include <ocidl.h>
#include <winuser.h>

void MouseEventProcess(int x, int y, int button, int event)
{
	static int isDraw = 0;
	static double omx = 0.0, omy = 0.0;
	double mx, my;
	mx = ScaleXInches(x);/*pixels --> inches*/
	my = ScaleYInches(y);/*pixels --> inches*/
	switch (event) {
	case BUTTON_DOWN:
		if (button == LEFT_BUTTON) 
		{
			isDraw = 1;
			MovePen(0.1, 0.1);
			DrawTextString("ÓÒ¼üÇå³ý£¬×ó¼ü»æÍ¼");
		}
		else DisplayClear();//ÓÒ¼üÇå³ýÍ¼Ïñ
		break;
	case BUTTON_DOUBLECLICK:
		break;
	case BUTTON_UP:
		if (button == LEFT_BUTTON) isDraw = 0;
		break;
	case MOUSEMOVE:
		if (isDraw) 
		{
			MovePen(omx, omy);
			DrawLine(mx-omx, my-omy);
		}
		omx = mx; omy = my;
		break;
	}
}

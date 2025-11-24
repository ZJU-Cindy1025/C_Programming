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

void Main() /*仅初始化执行一次*/
{
	InitGraphics();
	MovePen(0.1, 0.1);
	DrawTextString("右键清除，左键绘图");
	registerMouseEvent(MouseEventProcess);/*注册鼠标消息回调函数*/
}
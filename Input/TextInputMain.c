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
#include "Events.h"
#include "TextEditor.h"

void Main()
{
	InitConsole();
	InitGraphics();
	registerCharEvent(CharEventProcess); // ×Ö·û
	registerKeyboardEvent(KeyboardEventProcess);// ¼üÅÌ
	registerMouseEvent(MouseEventProcess);      // Êó±ê
	registerTimerEvent(TimeEventProcess); //¶¨Ê±Æ÷
	startTimer(1, 500);
	DrawRectangle(1, 3, 9, 3.5);
}


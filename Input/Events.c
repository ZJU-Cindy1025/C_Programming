#include "Events.h"
#include "TextEditor.h"
#include "../graphics/graphics.h"
#include "../graphics/extgraph.h"
#include "../graphics/genlib.h"
#include "../graphics/simpio.h"
#include "../graphics/strlib.h"
#include "../graphics/gcalloc.h"
#include "../graphics/random.h"
#include "../graphics/imgui.h"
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
//修改：把这些全局变量改为静态变量，使之只能在本文件中起作用。
static char memo[80]="";//用于保存输入内容的字符串
static int MouseInBox=0;//鼠标是否位于输入框中
static int SignalPosition=0;//光标在整个字符串中的位置
double GetcharWidth()//字符串宽度/字符个数，获取单个字符宽度
{
	return TextStringWidth(memo) / strlen(memo);
}
// 用户的字符事件响应函数
void CharEventProcess(char ch)
{
	if (MouseInBox&&ch>=32&&ch<=126)//鼠标位于输入框内且键盘按下的键不是退格回车
	{
		CharInsert(memo,SignalPosition, ch);//将按下的字符插入到光标的位置中
		SignalPosition++;//光标往右移动一格
		DisplayClear();//清屏重画，方框画成红色
		SetPenColor("Red");
		DrawRectangle(1, 3, 9, 3.5);
		SetPenColor("Black");
		MovePen(1.25, 3.2);
		DrawTextString(memo);//在起点处输出字符串
		//MovePen(1.25+SignalPosition*GetcharWidth(), 3.2);
		//DrawLine(0, GetFontHeight());//移动画笔到光标位置画光标
	}
	else if(!MouseInBox)//鼠标不在框内
	{
		DisplayClear();//清屏重画，方框画成黑色
		SetPenColor("Black");
		DrawRectangle(1, 3, 9, 3.5);
		MovePen(1.25, 3.2);
		DrawTextString(memo);//在起点处输出字符串
	}
	uiGetChar(ch); // GUI字符输入
}

// 用户的键盘事件响应函数
void KeyboardEventProcess(int key, int event)
{
	if (MouseInBox)
	{
		if (event == KEY_DOWN)
		{
			switch (key)
			{
			case VK_RETURN:printf("%s", memo); break;//按回车在控制台输出字符
			case VK_DELETE://删除是删掉光标后面那个，光标不用移动，且到最右边后不用删除
			{
				if (SignalPosition <= strlen(memo))
				{
					CharDelete(memo, SignalPosition);
				}
				DisplayClear();//清屏重画，方框画成红色
				SetPenColor("Red");
				DrawRectangle(1, 3, 9, 3.5);
				SetPenColor("Black");
				MovePen(1.25, 3.2);
				DrawTextString(memo);//在起点处输出字符串
				//MovePen(1.25 + SignalPosition*GetcharWidth(), 3.2);
				//DrawLine(0, GetFontHeight());//移动画笔到光标位置画光标
				break;
			}
			case VK_BACK://退格是删掉光标前面那个，光标往前移一格，且到最左边后不能移动
			{
				if (SignalPosition >= 1)
				{
					CharDelete(memo,SignalPosition - 1);
					SignalPosition -= 1;
				}
				DisplayClear();//清屏重画，方框画成红色
				SetPenColor("Red");
				DrawRectangle(1, 3, 9, 3.5);
				SetPenColor("Black");
				MovePen(1.25, 3.2);
				DrawTextString(memo);//在起点处输出字符串
				//MovePen(1.25+ SignalPosition*GetcharWidth(), 3.2);
				//DrawLine(0, GetFontHeight());//移动画笔到光标位置画光标
				break;
			}
			case VK_RIGHT://右键光标右移一格，且到最右边后不再移动
			{
				if(SignalPosition+1<=strlen(memo))SignalPosition++;
				DisplayClear();//清屏重画，方框画成红色
				SetPenColor("Red");
				DrawRectangle(1, 3, 9, 3.5);
				SetPenColor("Black");
				MovePen(1.25, 3.2);
				DrawTextString(memo);//在起点处输出字符串
				//MovePen(1.25 + SignalPosition*GetcharWidth(), 3.2);
				//DrawLine(0, GetFontHeight());//移动画笔到光标位置画光标
				break;
			}
			case VK_LEFT://左键光标左移一格，且到最左边后不再移动
			{
				if (SignalPosition >= 1)SignalPosition--;
				DisplayClear();//清屏重画，方框画成红色
				SetPenColor("Red");
				DrawRectangle(1, 3, 9, 3.5);
				SetPenColor("Black");
				MovePen(1.25, 3.2);
				DrawTextString(memo);//在起点处输出字符串
				//MovePen(1.25 + SignalPosition*GetcharWidth(), 3.2);
				//DrawLine(0, GetFontHeight());//移动画笔到光标位置画光标
				break;
			}
			}
		}
	}
	uiGetKeyboard(key, event); // GUI获取键盘
}

// 用户的鼠标事件响应函数
void MouseEventProcess(int x, int y, int button, int event)
{
	if (event == BUTTON_UP)
	{
		int xx = ScaleXInches(x), yy = ScaleXInches(y);
		if (xx >= 1 && xx <= 9 && yy >= 3 && yy <= 3.5)//判断鼠标是否在矩形框内
		{
			MouseInBox = 1;
		}
		else MouseInBox = 0;
	}
	if (MouseInBox)//在矩形框内的情况下执行上面的重画步骤并显示光标
	{
		DisplayClear();
		SetPenColor("Red");
		DrawRectangle(1, 3, 9, 3.5);
		SetPenColor("Black");
		MovePen(1.25, 3.2);
		DrawTextString(memo);
		//MovePen(1.25+ SignalPosition*GetcharWidth(), 3.2);
		//DrawLine(0, GetFontHeight());
	}
	else//否则就重画一个黑框并输出字符
	{
		DisplayClear();
		SetPenColor("Black");
		DrawRectangle(1, 3, 9, 3.5);
		MovePen(1.25, 3.2);
		DrawTextString(memo);
	}
	uiGetMouse(x, y, button, event); //GUI获取鼠标
}

void TimeEventProcess(int timerID)
{
	SetEraseMode(1);
	MovePen(1.25 + SignalPosition * GetcharWidth(), 3.2);
	DrawLine(0, GetFontHeight());//移动画笔到光标位置画光标
	SetEraseMode(0);
	MovePen(1.25 + SignalPosition * GetcharWidth(), 3.2);
	DrawLine(0, GetFontHeight());//移动画笔到光标位置画光标
}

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
#include "Events.h"
//修改：使用指针来控制调用函数的形参数组并直接对实参进行修改，避免使用全局变量
void DrawRectangle(double x1, double y1, double x2, double y2)//画矩形都用这个函数
{
	MovePen(x1, y1);
	DrawLine(0, y2 - y1);
	DrawLine(x2 - x1, 0);
	DrawLine(0, y1 - y2);
	DrawLine(x1 - x2, 0);
}
void CharInsert(char* memo,int n, char c)//将字符c插入字符串memo的memo[n]位置
{
	int i;
	for (i = strlen(memo); i >= n; i--)
	{
		memo[i + 1] = memo[i];
	}
	memo[n] = c;
}
void CharDelete(char* memo,int n)//删除字符串中memo[n]位置的字符
{
	int i;
	for (i = n; i < strlen(memo); i++)
	{
		memo[i] = memo[i + 1];
	}
}
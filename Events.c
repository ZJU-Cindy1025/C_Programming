#include "Events.h"
#include "structDef.h"
#include "Drawer.h"
#include <stdlib.h>
#include <stddef.h>
#include "graphics.h"
#include "conio.h"
#include "gcalloc.h"
#include "genlib.h"
#include "strlib.h"
#include "simpio.h"
#include <windows.h>
#include <olectl.h>
#include <stdio.h>
#include <mmsystem.h>
#include <wingdi.h>
#include <ole2.h>
#include <ocidl.h>
#include <winuser.h>

extern struct Line line[80];
extern struct Rectangle rectangle[80];
extern struct Ellipse ellipse[80];
extern struct Text text[80];
int i;
int LineCount = 0, RectangleCount = 0, EllipseCount = 0, TextCount = 0; // 图形的数量
void FindSelected(double mx, double my)                                 // 选择哪个图形被选中，选中一个直接修改其颜色并return，剩余的不再选中
{
    for (i = 0; i < 80; i++)
    {
        if (mx > line[i].x1 && mx < line[i].x2 && my > line[i].y1 && my < line[i].y2 && line[i].isDrawed)
        {
            line[i].isSelected = 1;
            SetEraseMode(1);
            Drawline(line[i]);
            SetPenColor("red");
            SetEraseMode(0);
            Drawline(line[i]);
            return;
        }
        if (mx > rectangle[i].x1 && mx < rectangle[i].x2 && my > rectangle[i].y1 && my < rectangle[i].y2 && rectangle[i].isDrawed)
        {
            rectangle[i].isSelected = 1;
            SetEraseMode(1);
            DrawRectangle(rectangle[i]);
            SetPenColor("red");
            SetEraseMode(0);
            DrawRectangle(rectangle[i]);
            return;
        }
        if (mx > ellipse[i].cx - ellipse[i].rx && mx < ellipse[i].cx + ellipse[i].rx && my > ellipse[i].cy - ellipse[i].ry && my < ellipse[i].cy + ellipse[i].ry && ellipse[i].isDrawed)
        {
            ellipse[i].isSelected = 1;
            SetEraseMode(1);
            DrawEllipse(ellipse[i]);
            SetPenColor("red");
            SetEraseMode(0);
            DrawEllipse(ellipse[i]);
            return;
        }
        if (mx > text[i].x && mx < text[i].x + TextStringWidth(text[i].text) && my > text[i].y && my < text[i].y + GetFontHeight() && text[i].isDrawed)
        {
            text[i].isSelected = 1;
            SetEraseMode(1);
            Drawtext(text[i]);
            SetPenColor("red");
            SetEraseMode(0);
            Drawtext(text[i]);
            return;
        }
    }
}
void FindMove() // 根据选中的图形来确定其是否开启移动模式。允许移动一个后，直接return，剩余的不再允许移动
{
    for (i = 0; i < 80; i++)
    {
        if (line[i].isSelected)
        {
            line[i].isMove = 1;
            return;
        }
        if (rectangle[i].isSelected)
        {
            rectangle[i].isMove = 1;
            return;
        }
        if (ellipse[i].isSelected)
        {
            ellipse[i].isMove = 1;
            return;
        }
        if (text[i].isSelected)
        {
            text[i].isMove = 1;
            return;
        }
    }
}
void CancelMove() // 取消每个图形的移动状态
{
    for (i = 0; i < 80; i++)
    {
        line[i].isMove = 0;
        rectangle[i].isMove = 0;
        ellipse[i].isMove = 0;
        text[i].isMove = 0;
    }
}
void FindSizeChange() // 根据选中的图形来确定其是否开启大小变更模式。允许移动一个后，直接return
{
    for (i = 0; i < 80; i++)
    {
        if (line[i].isSelected)
        {
            line[i].isChangeSize = 1;
            return;
        }
        if (rectangle[i].isSelected)
        {
            rectangle[i].isChangeSize = 1;
            return;
        }
        if (ellipse[i].isSelected)
        {
            ellipse[i].isChangeSize = 1;
            return;
        }
        if (text[i].isSelected)
        {
            text[i].isChangeSize = 1;
            return;
        }
    }
}
void CancelChangeSize() // 取消大小变更模式
{
    for (i = 0; i < 80; i++)
    {
        line[i].isChangeSize = 0;
        rectangle[i].isChangeSize = 0;
        ellipse[i].isChangeSize = 0;
        text[i].isChangeSize = 0;
    }
}
void CancelSelected() // 取消选中，同时取消移动和大小变更模式
{
    CancelChangeSize();
    CancelMove();
    for (i = 0; i < 80; i++)
    {
        line[i].isSelected = 0;
        if (line[i].isDrawed)
        {
            SetEraseMode(1);
            Drawline(line[i]);
            SetPenColor("black");
            SetEraseMode(0);
            Drawline(line[i]);
        }
        rectangle[i].isSelected = 0;
        if (rectangle[i].isDrawed)
        {
            SetEraseMode(1);
            DrawRectangle(rectangle[i]);
            SetPenColor("black");
            SetEraseMode(0);
            DrawRectangle(rectangle[i]);
        }
        ellipse[i].isSelected = 0;
        if (ellipse[i].isDrawed)
        {
            SetEraseMode(1);
            DrawEllipse(ellipse[i]);
            SetPenColor("black");
            SetEraseMode(0);
            DrawEllipse(ellipse[i]);
        }
        text[i].isSelected = 0;
        if (text[i].isDrawed)
        {
            SetEraseMode(1);
            Drawtext(text[i]);
            SetPenColor("black");
            SetEraseMode(0);
            Drawtext(text[i]);
            SetEraseMode(1);
            MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
            DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
            SetEraseMode(0);
        }
    }
}
void MouseEventProcess(int x, int y, int button, int event) /*鼠标消息回调函数*/
{
    double mx, my;        /*当前鼠标坐标*/
    mx = ScaleXInches(x); /*pixels --> inches*/
    my = ScaleYInches(y); /*pixels --> inches*/
    static double mousemovex, mousemovey;
    static double omx = 0.0, omy = 0.0; /*前一鼠标坐标*/
    switch (event)
    {
    case BUTTON_DOWN:
        switch (button)
        {
        case LEFT_BUTTON: // 选中图形和移动图形
            FindSelected(mx, my);
            FindMove();
            break;
        case RIGHT_BUTTON: // 只能更改大小
            // FindSelected(mx, my); 右键不能选中，只有左键可以选中
            FindSizeChange();
            break;
        }
        break;
    case BUTTON_UP: // 取消移动和改变大小状态，不改变选中状态
        switch (button)
        {
        case LEFT_BUTTON:
            CancelMove();
            break;
        case RIGHT_BUTTON:
            CancelChangeSize();
            break;
        }
        break;
    case MOUSEMOVE: // 移动和改变大小。根据图形的状态来选择操作
        mousemovex = mx - omx;
        mousemovey = my - omy;
        for (i = 0; i < 80; i++)
        {
            if (line[i].isMove)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                Drawline(line[i]);
                line[i].x1 += mousemovex;
                line[i].x2 += mousemovex;
                line[i].y1 += mousemovey;
                line[i].y2 += mousemovey;
                omx = mx;
                omy = my;
                SetEraseMode(0);
                Drawline(line[i]);
            }
            if (rectangle[i].isMove)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                DrawRectangle(rectangle[i]);
                rectangle[i].x1 += mousemovex;
                rectangle[i].x2 += mousemovex;
                rectangle[i].y1 += mousemovey;
                rectangle[i].y2 += mousemovey;
                omx = mx;
                omy = my;
                SetEraseMode(0);
                DrawRectangle(rectangle[i]);
            }
            if (ellipse[i].isMove)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                DrawEllipse(ellipse[i]);
                ellipse[i].cx += mousemovex;
                ellipse[i].cy += mousemovey;
                omx = mx;
                omy = my;
                SetEraseMode(0);
                DrawEllipse(ellipse[i]);
            }
            if (text[i].isMove)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                Drawtext(text[i]);
                text[i].x += mousemovex;
                text[i].y += mousemovey;
                omx = mx;
                omy = my;
                SetEraseMode(0);
                Drawtext(text[i]);
            }
            if (line[i].isChangeSize)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                Drawline(line[i]);
                line[i].x2 += mousemovex;
                line[i].y2 += mousemovey;
                omx = mx;
                omy = my;
                SetEraseMode(0);
                Drawline(line[i]);
            }
            if (rectangle[i].isChangeSize)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                DrawRectangle(rectangle[i]);
                rectangle[i].x2 += mousemovex;
                rectangle[i].y2 += mousemovey;
                omx = mx;
                omy = my;
                SetEraseMode(0);
                DrawRectangle(rectangle[i]);
            }
            if (ellipse[i].isChangeSize)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                DrawEllipse(ellipse[i]);
                ellipse[i].rx += mousemovex;
                ellipse[i].ry += mousemovey;
                omx = mx;
                omy = my;
                SetEraseMode(0);
                DrawEllipse(ellipse[i]);
            }
            if (text[i].isChangeSize)
            {
                mx = ScaleXInches(x); /*pixels --> inches*/
                my = ScaleYInches(y); /*pixels --> inches*/
                SetEraseMode(1);
                Drawtext(text[i]);
                SetPointSize((int)(1000 * (mousemovex + mousemovey) / 2));
                omx = mx;
                omy = my;
                SetEraseMode(0);
                Drawtext(text[i]);
            }
        }
        break;
    }
}

void KeyboardEventProcess(int key, int event) /*键盘消息回调函数*/
{
    if (event == KEY_UP)
    {
        switch (key)
        {
        case VK_F1: // 在默认位置绘制新直线
            if (line[LineCount].isDrawed == 0)
            {
                SetEraseMode(0);
                SetPenColor("black");
                Drawline(line[LineCount]);
                line[LineCount].isDrawed = 1;
                line[LineCount].isSelected = 0;
                LineCount++;
            }
            break;
        case VK_F2: // 在默认位置绘制新矩形
            if (rectangle[RectangleCount].isDrawed == 0)
            {
                SetEraseMode(0);
                SetPenColor("black");
                DrawRectangle(rectangle[RectangleCount]);
                rectangle[RectangleCount].isDrawed = 1;
                rectangle[RectangleCount].isSelected = 0;
                RectangleCount++;
            }
            break;
        case VK_F3: // 在默认位置绘制新椭圆
            if (ellipse[EllipseCount].isDrawed == 0)
            {
                SetEraseMode(0);
                SetPenColor("black");
                DrawEllipse(ellipse[EllipseCount]);
                ellipse[EllipseCount].isDrawed = 1;
                ellipse[EllipseCount].isSelected = 0;
                EllipseCount++;
            }
            break;
        case VK_F4: // 在默认位置绘制新文本
            if (text[TextCount].isDrawed == 0)
            {
                SetEraseMode(0);
                SetPenColor("black");
                Drawtext(text[TextCount]);
                text[TextCount].isDrawed = 1;
                text[TextCount].isSelected = 0;
                TextCount++;
            }
            break;
        case VK_ESCAPE: // 取消选择
            DisplayClear();
            CancelSelected();
            DrawSuggestions();
            break;
        case VK_DELETE: // 删除选中的图形
            for (i = 0; i < 80; i++)
            {
                if (line[i].isDrawed && line[i].isSelected)
                {
                    SetEraseMode(1);
                    Drawline(line[i]);
                    line[i].isSelected = 0;
                    line[i].isDrawed = 0;
                }
                if (rectangle[i].isDrawed && rectangle[i].isSelected)
                {
                    SetEraseMode(1);
                    DrawRectangle(rectangle[i]);
                    rectangle[i].isSelected = 0;
                    rectangle[i].isDrawed = 0;
                }
                if (ellipse[i].isDrawed && ellipse[i].isSelected)
                {
                    SetEraseMode(1);
                    DrawEllipse(ellipse[i]);
                    ellipse[i].isSelected = 0;
                    ellipse[i].isDrawed = 0;
                }
                if (text[i].isDrawed && text[i].isSelected)
                {
                    SetEraseMode(1);
                    Drawtext(text[i]);
                    text[i].isSelected = 0;
                    text[i].isDrawed = 0;
                }
            }
            SetEraseMode(0);
            SetPenColor("black");
            break;
        case VK_BACK: // 文本模式的退格
            for (i = 0; i < 80; i++)
            {
                if (text[i].isSelected && text[i].isDrawed)
                {
                    text[i].isChanged = 1;
                    SetEraseMode(1);
                    Drawtext(text[i]);
                    SetEraseMode(0);
                    SetEraseMode(1);
                    MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
                    DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
                    SetEraseMode(0);
                    if (strlen(text[i].text) > 0)
                        text[i].text[strlen(text[i].text) - 1] = '\0'; // 删除一个文本
                    if (text[i].isSelected && text[i].isDrawed)
                    {
                        SetPenColor("red");
                        MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
                        DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
                        Drawtext(text[i]);
                    }
                    else if (!text[i].isSelected && text[i].isDrawed)
                    {
                        SetPenColor("black");
                        MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
                        DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
                        Drawtext(text[i]);
                    }
                }
            }
            break;
        }
    }
}
void CharEventProcess(char c) /*字符消息回调函数*/
{
    for (i = 0; i < 80; i++)
    {
        if (text[i].isSelected && text[i].isDrawed)
        {
            if (c >= 32 && c <= 126) // 输入文本，回车之类的不算
            {
                text[i].isChanged = 1;
                SetEraseMode(1);
                Drawtext(text[i]);
                SetEraseMode(0);
                SetEraseMode(1);
                MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
                DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
                SetEraseMode(0);
                text[i].text[strlen(text[i].text)] = c; // 插入一个文本
                text[i].text[strlen(text[i].text)] = '\0';
                SetPenColor("red");
                Drawtext(text[i]);
                SetEraseMode(0);
                MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
                DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
            }
        }
    }
}
void TimeEventProcess(int timerID)
{
    for (i = 0; i < 80; i++)
    {
        if (text[i].isSelected) // 选中的文本画光标
        {
            SetPenColor("red");
            SetEraseMode(1);
            MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
            DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
            SetEraseMode(0);
            MovePen(text[i].x + TextStringWidth(text[i].text), text[i].y);
            DrawLine(0, GetFontHeight()); // 移动画笔到光标位置画光标
        }
    }
}
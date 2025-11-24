#include "graphics.h"
#include "structDef.h"
#include "Events.h"
#include "Drawer.h"
#include <string.h>
struct Line line[80];           // 存放线图形的全局变量
struct Rectangle rectangle[80]; // 存放矩形图形的全局变量
struct Ellipse ellipse[80];     // 存放椭圆图形的全局变量
struct Text text[80];           // 存放文本的全局变量
extern int i;                   // 循环变量
void Main()
{
    for (i = 0; i < 80; i++) // 初始化每个图形
    {
        line[i].x1 = 0;
        line[i].y1 = 0;
        line[i].x2 = 3;
        line[i].y2 = 3;
        line[i].isChangeSize = line[i].isDrawed = line[i].isMove = line[i].isSelected = 0;
        rectangle[i].x1 = 0;
        rectangle[i].y1 = 0;
        rectangle[i].x2 = 3;
        rectangle[i].y2 = 3;
        rectangle[i].isChangeSize = rectangle[i].isDrawed = rectangle[i].isMove = rectangle[i].isSelected = 0;
        ellipse[i].cx = 2;
        ellipse[i].cy = 1;
        ellipse[i].rx = 1.5;
        ellipse[i].ry = 1;
        ellipse[i].isChangeSize = ellipse[i].isDrawed = ellipse[i].isMove = ellipse[i].isSelected = 0;
        strcpy(text[i].text, "Hello world");
        text[i].x = 0;
        text[i].y = 0;
        text[i].isChangeSize = text[i].isDrawed = text[i].isMove = text[i].isSelected = text[i].isChanged = 0;
    }
    InitGraphics();
    DrawSuggestions();                           // 右下角的提示
    registerKeyboardEvent(KeyboardEventProcess); /*注册键盘消息回调函数*/
    registerCharEvent(CharEventProcess);         /*注册字符消息回调函数*/
    registerMouseEvent(MouseEventProcess);       /*注册鼠标消息回调函数*/
    registerTimerEvent(TimeEventProcess);        /*注册计时器消息回调函数*/
    startTimer(1, 500);
}
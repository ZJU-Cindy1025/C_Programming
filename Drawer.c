#include "Drawer.h"
void Drawline(struct Line li) // 画线的函数
{
    MovePen(li.x1, li.y1);
    DrawLine(li.x2 - li.x1, li.y2 - li.y1);
}
void DrawRectangle(struct Rectangle rect) // 画矩形的函数
{
    MovePen(rect.x1, rect.y1);
    DrawLine(0, rect.y2 - rect.y1);
    DrawLine(rect.x2 - rect.x1, 0);
    DrawLine(0, rect.y1 - rect.y2);
    DrawLine(rect.x1 - rect.x2, 0);
}
void DrawEllipse(struct Ellipse ell) // 画椭圆的函数
{
    MovePen(ell.cx, ell.cy);
    DrawEllipticalArc(ell.rx, ell.ry, 0.0, 360.0);
}
void Drawtext(struct Text t) // 画文本的函数
{
    MovePen(t.x, t.y);
    DrawTextString(t.text);
}
void DrawSuggestions() // 画右下角提示的函数
{
    SetEraseMode(0);
    SetPenColor("black");
    MovePen(GetWindowWidth() - TextStringWidth("F1-直线"), GetWindowHeight() / 21 * 7);
    DrawTextString("F1-直线");
    MovePen(GetWindowWidth() - TextStringWidth("F2-矩形"), GetWindowHeight() / 21 * 6);
    DrawTextString("F2-矩形");
    MovePen(GetWindowWidth() - TextStringWidth("F3-椭圆"), GetWindowHeight() / 21 * 5);
    DrawTextString("F3-椭圆");
    MovePen(GetWindowWidth() - TextStringWidth("F4-文本"), GetWindowHeight() / 21 * 4);
    DrawTextString("F4-文本");
    MovePen(GetWindowWidth() - TextStringWidth("左键-选中/移动"), GetWindowHeight() / 21 * 3);
    DrawTextString("左键-选中/移动");
    MovePen(GetWindowWidth() - TextStringWidth("右键-缩放"), GetWindowHeight() / 21 * 2);
    DrawTextString("右键-缩放");
    MovePen(GetWindowWidth() - TextStringWidth("ESC-取消选中"), GetWindowHeight() / 21 * 1);
    DrawTextString("ESC-取消选中");
    MovePen(GetWindowWidth() - TextStringWidth("Delete-删除选中的图形"), GetWindowHeight() / 21 * 0.1);
    DrawTextString("Delete-删除选中的图形");
}
#ifndef STRUCT_DEF_H
#define STRUCT_DEF_H
struct Line
{
    double x1;
    double y1; /*第一个点坐标*/
    double x2;
    double y2; /*第二个点坐标*/
    int isDrawed;
    int isMove;
    int isChangeSize;
    int isSelected;
};
struct Rectangle
{
    double x1;
    double y1; /*第一个点坐标*/
    double x2;
    double y2; /*第二个点坐标*/
    int isDrawed;
    int isMove;
    int isChangeSize;
    int isSelected;
};
struct Ellipse /*椭圆类型*/
{
    double cx;
    double cy; /*圆心*/
    double rx;
    double ry; /*长短半径*/
    int isDrawed;
    int isMove;
    int isChangeSize;
    int isSelected;
};

struct Text
{                  /*文本类型*/
    char text[80]; /*文本指针*/
    double x;
    double y; /*文本显示起始位置坐标*/
    int isDrawed;
    int isMove;
    int isChangeSize;
    int isSelected;
    int isChanged;
};
#endif
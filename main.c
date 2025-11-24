/*
    此文件包含main函数，程序将在这里开始和结束
    修改记录：
    2022.3.22 完成初稿
    2022.3.22 添加图标和防伪函数
    2022.3.23 修改bug：两个多项式计算结果为0的时候要输出0而不是啥也不输出
    2022.3.23 添加防bug功能：内存分配错误
*/
#include "StructDef.h"
#include "IOFunction.h"
#include "Algorithm.h"
#include "AntiConterfeiting.h"
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    struct polynomial *s1 = NULL, *s2 = NULL;
    printf("【链表实现多项式运算】\n");
    PrintMenu(); // 输出菜单
    scanf("%d", &n);
    while (n) // 输入n为0则结束程序
    {
        switch (n)
        {
        case 1:
        {
            printf("请按照 系数 次数 格式输入多项式s1，若输入次数小于0则视为结束\n");
            s1 = PolynomialInput(); // 输入多项式
            printf("请按照 系数 次数 格式输入多项式s2，若输入次数小于0则视为结束\n");
            s2 = PolynomialInput();
            break;
        }
        case 2:
        {
            printf("s1+s2=");
            PolynomialPrint(PolynomialPlus(s1, s2)); // 多项式加法
            break;
        }
        case 3:
        {
            printf("s1-s2=");
            PolynomialPrint(PolynomialSubtraction(s1, s2)); // 多项式减法
            break;
        }
        case 4:
        {
            printf("s1*s2=");
            PolynomialPrint(PolynomialTime(s1, s2)); // 多项式减法
            break;
        }
        case 5:
        {
            printf("s1=");
            PolynomialPrint(s1); // 多项式输出
            printf("s2=");
            PolynomialPrint(s2); // 多项式输出
        }
        }
        PrintMenu(); // 输出菜单
        scanf("%d", &n);
    }
    /*防伪功能，用宏定义设置，默认关闭*/
#if ANTI_CONTERFEITING
    AntiConterfeiting();
#endif
    return 0;
}
#ifndef _FUNCTION_DECLARE_H
#define _FUNCTION_DECLARE_H
#define ANTI_CONTERFEITING 0
/*
	如果直接在main函数中包含#include XXX.c，在编译时会报错“此函数已在main函数中定义”。
	因此#include中不能包含.c文件
	故必须要声明并在main函数中#include XXX.h
*/
int GetAnswer(int a[][10], int row, int col, int x2, int y2);
void PrintPuzzle(int a[][10]);
void Dabao();
#endif
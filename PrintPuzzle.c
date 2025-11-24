#include <stdio.h>
//此文件用来输出迷宫图案
void PrintPuzzle(int a[][10])
/*
	一定要注意！！！二维数组作为函数参数的时候必须要声明第二个维的长度，否则会出现内存溢出错误。
	参考https://blog.csdn.net/qq_41022829/article/details/80452321
*/
{
	printf("----------------\n");
	int i, j;
	for (i = 0; i < 10; i++)
	{
		for (j = 0; j < 10; j++)
		{
			switch (a[i][j])
			{
			case 0: {printf("#"); break; }//0表示障碍物
			case 1: {printf(" "); break; }//1表示通路
			case 2: {printf("@"); break; }//2表示实际选择的路线
			}
		}
		putchar('\n');
	}
}
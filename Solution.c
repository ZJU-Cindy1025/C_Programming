/*
	这个文件用来实现走迷宫程序。
	其中递归部分参考https://blog.csdn.net/qq_39564555/article/details/97293868，
	在其基础上调整修改而成。
*/
int GetAnswer(int a[][10], int row, int col, int x2, int y2)
/*
	一定要注意！！！二维数组作为函数参数的时候必须要声明第二个维的长度，否则会出现内存溢出错误。
	参考https://blog.csdn.net/qq_41022829/article/details/80452321
*/
{
	int success = 0;
	a[row][col] = 2;//该点经过，无论成败先标记为2。
	if (row == x2 && col == y2)//走到迷宫的终点a[x2][y2]，成功。
	{
		success = 1;
	}
	//向四个方向递归调用本函数
	if (success != 1 && a[row][col + 1] == 1 && col != 9)//在没有成功且右边是通路的情况下。如果成功自动跳过下面的搜寻环节。同时防止越界。
		success = GetAnswer(a, row, col + 1, x2, y2);//往右递归搜索
	if (success != 1 && a[row + 1][col] == 1 && row != 9)//在没有成功且下边是通路的情况下。如果成功自动跳过下面的搜寻环节。同时防止越界。
		success = GetAnswer(a, row + 1, col, x2, y2);//往下递归搜索
	if (success != 1 && a[row][col - 1] == 1 && col != 0)//在没有成功且左边是通路的情况下。如果成功自动跳过下面的搜寻环节。同时防止越界。
		success = GetAnswer(a, row, col - 1, x2, y2);//往左递归搜索
	if (success != 1 && a[row - 1][col] == 1 && row != 0)//在没有成功且上边是通路的情况下。如果成功自动跳过下面的搜寻环节。同时防止越界。
		success = GetAnswer(a, row - 1, col, x2, y2);//往上递归搜索
	if (success != 1)//该点走过，但没成功，则该点重新置为1。
		a[row][col] = 1;
	return success;//返回是否成功，并赋值给前一个递归调用的函数。
}
#include <time.h>
void Dabao()//防伪
{
	srand(time(0));
	int n = rand() % 4;
	if (n == 3)//  1/4概率
	{
		printf("本作业已启动防伪，你的作业有抄袭嫌疑\n");
	}
}
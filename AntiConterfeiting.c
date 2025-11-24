#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*这是防伪函数的代码，在主程序和AntiConterfeiting.h中使用宏定义控制是否执行，没啥用处，交作业时默认关闭*/
void AntiConterfeiting()
{
    srand(time(0));
    int n = rand() % 4;
    if (n == 3) //  1/4概率
    {
        printf("本作业已启动防伪，你的作业有抄袭嫌疑\n");
    }
}
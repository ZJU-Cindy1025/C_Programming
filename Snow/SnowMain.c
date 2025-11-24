#include "LinkedStruct.h"
#include "LinkList.h"
//修改：避免使用全局变量，用形参和返回值来实现变量的相互传递

static void DrawPolarLine(double r, double theta); /*绘制极坐标线段*/
static void DrawKochSnowLine(double length,void *obj); /*绘制各线段-为链表遍历函数调用定制*/
static void SplitEdges(struct LinkedList* linkedlist);/*每边依次分解为四条边*/
static void KochSnow(struct LinkedList* linkedlist, int n);/*递归求n阶Koch雪花各边角度*/

void Main() /*仅初始化执行一次*/
{
	int n;
	double length;
	struct LinkedList* SnowList; /*链表各结点依次存放各线段的角度*/
	InitGraphics();/*图形初始化*/
	InitConsole();
	printf("Enter n: "); /*输入阶数*/
	scanf("%d",&n);
	printf("Enter length: ");/*输入初始边长（inch）*/
	scanf("%lf",&length);
	FreeConsole();
	MovePen(3, 3);
	length = length / pow(3.0, (float)n); /*n阶雪花最终的线段大小*/
	SnowList = NewLinkedList(); /*初始化链表*/
	KochSnow(SnowList, n);      /*依次生成n阶雪花各线段角度，存放于链表中*/
	TraverseLinkedList(SnowList, DrawKochSnowLine);/*遍历链表，绘制线段*/
	FreeLinkedList(SnowList);/*删除链表并释放空间*/
}

/*绘制极坐标直线，长度r，角度theta*/
static void DrawPolarLine(double r, double theta)
{
	double radians;
	radians = theta / 180 * PI;
	DrawLine(r * cos(radians), r * sin(radians));
}

/*为TraverseLinkedList调用函数参数定制的绘制直线函数。obj是角度指针，length是直线长度*/
static void DrawKochSnowLine(double length,void *obj)
{
	DrawPolarLine(length, *((double *)obj));
}
/*将各边依次分裂为四边——每边角度依次为：theta, theta-60, theta+60, theta。其中，theta为原边的角度，也就是n-1阶存放于链表各节点中的各边角度*/
static void SplitEdges(struct LinkedList* SnowList)
{
	struct LinkedList* ptr1;
	double *ptheta, theta;
	ptr1 = SnowList;   
	ptr1 = NextNode(SnowList, ptr1);/*第一个结点*/
	while (ptr1 != NULL) {
		theta = *((double *)NodeObj(SnowList, ptr1)); /*结点中原来存放的角度*/
		ptheta = GetBlock(sizeof(double));
		*ptheta = theta - 60;
		InsertNode(SnowList, ptr1, (void *)ptheta); /*插入第二个角度结点*/
		ptr1 = NextNode(SnowList, ptr1);            /*移到刚插入的结点*/
		ptheta = GetBlock(sizeof(double));
		*ptheta = theta + 60;
		InsertNode(SnowList, ptr1, (void *)ptheta);  /*插入第三个角度结点*/
		ptr1 = NextNode(SnowList, ptr1);             /*移到刚插入的结点*/
		ptheta = GetBlock(sizeof(double));
		*ptheta = theta;
		InsertNode(SnowList, ptr1, (void *)ptheta);  /*插入第四个角度结点*/
		ptr1 = NextNode(SnowList, ptr1);             /*移到刚插入的结点*/
		ptr1 = NextNode(SnowList, ptr1);             /*移到原来的第二个结点*/
	}
}

static void KochSnow(struct LinkedList* SnowList, int n)
{
	int i;
	double *ptheta;
	if (n < 0) return;
	/*先生成0阶雪花即初始三角形，从左下端开始各边角度依次为0，120，240*/
	ptheta = GetBlock(sizeof(double));
	*ptheta = 0;
	InsertNode(SnowList, NULL, (void *)ptheta);
	ptheta = GetBlock(sizeof(double));
	*ptheta = 120;
	InsertNode(SnowList, NULL, (void *)ptheta);
	ptheta = GetBlock(sizeof(double));
	*ptheta = 240;
	InsertNode(SnowList, NULL, (void *)ptheta);
	/*依次分解各边，逐个生成高阶雪花各边*/
	for (i = 1; i <= n; i++) SplitEdges(SnowList);
}

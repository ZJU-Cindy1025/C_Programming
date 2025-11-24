#include "stdio.h"
#define M 11
int find_next(int start, int monkey[], int n);
int main()
{
	int monkey[]= {1,2,3,4,5,6,7,8,9,10,0};
	int pre, i, count, n = M;
	int start=0;

	for( count=n; count>1; count-- ) //n-1�Σ�ɾ��n-1��
	{
		i = find_next(start,monkey,n);
		pre = i;
		i = find_next(i,monkey,n);
		printf("monkey[%d] is deleted;\n", i+1);
		monkey[pre] = monkey[i];   /* delete this monkey */
		start = find_next(i,monkey,n);
	}
	printf("The king is monkey[%d].\n",start+1);//ʣ��һ��
	return 0;
}
int find_next( int start, int monkey[], int n )
{
	return monkey[start];
}


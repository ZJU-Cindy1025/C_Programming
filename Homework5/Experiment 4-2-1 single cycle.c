#include<stdio.h>
int main()
{
	double e,item;
	int i,n;
	item=1;e=0;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		item=item*i;
		e=e+1.0/item;
	}
	e=e+1;
	printf("%.4f",e);
	return 0;
}

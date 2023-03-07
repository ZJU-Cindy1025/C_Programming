#include<stdio.h>
int main()
{
	int n,total,i;
	scanf("%d",&n);
	total=1;
	for (i=1;i<=n;i++)
	{
		total=2*(total+1);
	}
	printf("%d",total);
}

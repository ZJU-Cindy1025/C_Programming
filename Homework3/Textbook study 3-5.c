#include<stdio.h>
int main()
{
	int n,i,flag;
	flag=1;
	printf("Enter n:");
	scanf("%d",&n);
	for (i=2000;i<=n;i++)
	{
	if (i%4==0)
    flag=flag*(-1);
    if (i%100==0)
    flag=flag*(-1);
    if (i%400==0)
    flag=flag*(-1);
    if (flag==-1)
    printf("%d\n",i);
    flag=1;
}
 } 

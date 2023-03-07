#include<stdio.h>
int number(int n);
int main()
{
	int number1,number2,mynumber,i,j,flagi,flagj;
	scanf("%d",&mynumber);
	for(i=2;i<=mynumber/2;i++)
	{
		j=mynumber-i;
		flagi=number(i);
		flagj=number(j);
		if (flagi==1&&flagj==1)
		printf("%d=%d+%d\n",mynumber,i,j);
	}
}
int number(int n)/*判断是否是质数*/ 
{
	int m,flag=1;
	for(m=2;m<n;m++)
	if (n%m==0)
	{
		flag=0;break;
	}
	return flag;
}

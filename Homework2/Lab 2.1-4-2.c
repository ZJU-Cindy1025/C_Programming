#include<stdio.h>
int main()
{
	int n,a,b,c;
	scanf("%d",&n);
	a=n%10;
	b=(n/10)%10;
	c=n/100;
	printf("整数%d的个位数字是%d，十位数字是%d，百位数字是%d",n,a,b,c);
 } 

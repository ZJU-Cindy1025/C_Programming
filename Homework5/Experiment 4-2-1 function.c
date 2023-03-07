#include<stdio.h>
double fact(int n);
int main()
{
	int i,n;
	double e;
	e=0;
	scanf("%d",&n); 
	for(i=0;i<=n;i++)
	e=e+1.0/fact(i);
	printf("%.4f",e);
	return 0;
}
double fact(int n)
{
int i;
double product;
product=1;
for(i=1;i<=n;i++)
product=product*i;
return product;
}

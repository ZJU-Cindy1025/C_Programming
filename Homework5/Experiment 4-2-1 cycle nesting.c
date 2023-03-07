#include<stdio.h>
int main()
{
	int i,n,j;
	double e,product;
	e=0;
	scanf("%d",&n); 
	for(i=0;i<=n;i++){
		product=1;
		for(j=1;j<=i;j++)
			product=product*j;
		e=e+1.0/product;
}
	printf("%.4f",e);
	return 0;
}

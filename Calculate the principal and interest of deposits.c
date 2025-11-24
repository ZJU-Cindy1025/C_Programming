#include<stdio.h>
#include<math.h>
int main(void)
{
	int m,y;
	double r,s;
	printf("Enter money:");
	scanf("%d",&m);
	printf("Enter year:");
	scanf("%d",&y);
	printf("Enter rate:");
	scanf("%lf",&r);
	s=m*pow(1+r,y);
	printf("sum=%.2f\n",s);
	return 0;
	
}

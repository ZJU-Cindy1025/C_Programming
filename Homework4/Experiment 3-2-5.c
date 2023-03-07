#include<stdio.h>
int main()
{
	float salary,tax,rate;
	scanf("%f",&salary);
	if (salary<=1600)
		rate=0;
	if (salary>1600&&salary<=2500)
		rate=0.05;
	if (salary>2500&&salary<=3500)
		rate=0.1;
	if (salary>3500&&salary<=4500)
		rate=0.15;
	if (salary>4500)
		rate=0.2;
	tax=(salary-1600)*rate;
	printf("%.2f",tax);
}

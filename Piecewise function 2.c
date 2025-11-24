#include<stdio.h> 
int main(){
	double x,y;
	printf("Enter x(x>=0):\n");
	scanf("%lf",&x);
	if (x==0)
	{y=0;
	}
	else
	{y=1/x; 
	}
	printf("f(%f)=%.2f\n",x,y);
	return 0;
}

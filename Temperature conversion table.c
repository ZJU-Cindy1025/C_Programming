#include<stdio.h>
int main(){
	int low,up;
	int f;
	double c;
	scanf("%d%d",&low,&up);
	for(f=low;f<=up;f++)
	{
		c=5.0/9.0*(f-32);
		printf("%4d%6.1f\n",f,c);
	}
	return 0;
}

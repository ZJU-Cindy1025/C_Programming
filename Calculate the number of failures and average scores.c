#include<stdio.h>
int main(void)
{
	int i,x,n,c=0;
	float sum=0.0; 
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		scanf("%d",&x);
		if(x<60) c++;
		sum=sum+x;
		
	}
	printf("avg=%f,failures=%d",sum/n,c);
}


#include<stdio.h>
int fact(int x);
int main()
{
	int n,i,j,result,k;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(k=1;k<2*n-2*i;k++) printf(" ");
		for(j=1;j<=i;j++){
			result=fact(i-1)/(fact(j-1)*fact(i-j));
			if (j==i) printf("%4d\n",result);
			else printf("%4d",result);
		}
	}
}
int fact(int x){
	int i,temp=1;
	for(i=1;i<=x;i++){
		temp*=i;
	}
	return temp;
}

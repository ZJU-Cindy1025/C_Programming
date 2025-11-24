#include<stdio.h>
double f(int n);
int main(){
	int n;
	scanf("%d",&n);
	printf("%d! = %.0f",n,f(n));
}
double f(int n){
	double result=1;
	if (n==1) result=1;
	else{
		result=n*f(n-1);
	}
	return result;
}

#include<stdio.h>
int main(){
	int a[4];int i,temp;
	for(i=0;i<4;i++){
		a[i]=getchar()-48;
		a[i]=(a[i]+9)%10;
	}
	temp=a[0];
	a[0]=a[2];
	a[2]=temp;
	temp=a[1];
	a[1]=a[3];
	a[3]=temp;
	for(i=0;i<4;i++){
		putchar(a[i]+48);
	}
}

#include<stdio.h>
int main(){
	int n,i,a[100],j;
	int b[100],count=0;
	scanf("%d",&n);
	for(i=0;i<n;i++) {scanf("%d",&a[i]);b[i]=100;}
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			if (a[i]<=b[j]){
				printf("%d %d\n",a[i],j+1);
				b[j]-=a[i];
				break;
			}
		}
	}
	for(i=0;i<n;i++){
		if ((b[i])!=100)
		count++;
	}
	printf("%d",count);
}

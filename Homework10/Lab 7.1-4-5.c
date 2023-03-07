#include<stdio.h>
int main(){
	int i,a[10],count,j;
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<10;i++)
	{
		if (a[i]!=0){
			count=i;
			printf("%d",i);break;
	}
}
	for(i=0;i<10;i++){
		if (i==count){
			for(j=0;j<a[i]-1;j++){
				printf("%d",i);
			}
		}
		else{
			for(j=0;j<a[i];j++){
				printf("%d",i);
		}
	}
}
}

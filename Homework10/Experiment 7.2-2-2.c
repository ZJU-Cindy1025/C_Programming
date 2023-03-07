#include<stdio.h>
int main(){
	int m,n,a[10][10],i,j,flag;
	scanf("%d %d",&m,&n);
	for(i=0;i<m;i++) {
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if(i||j==0) flag=(a[i][j]>a[i+1][j])&&(a[i][j]>a[i][j+1]);
			if((i==0)&&(j!=0)) flag=(a[i][j]>a[i+1][j])&&(a[i][j]>a[i][j+1])&&(a[i][j]>a[i][j-1]);
			if((i!=0)&&(j==0)) flag=(a[i][j]>a[i+1][j])&&(a[i][j]>a[i][j+1])&&(a[i][j]>a[i-1][j]);
			if(i&&j) flag=(a[i][j]>a[i+1][j])&&(a[i][j]>a[i][j+1])&&(a[i][j]>a[i-1][j])&&(a[i][j]>a[i][j-1]);
			if (flag==1){
				printf("%d %d %d\n",a[i][j],i+1,j+1);
			}
		}
	}
} 

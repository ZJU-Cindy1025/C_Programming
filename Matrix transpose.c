#include<stdio.h>
int main(){
	int a[6][6];
	int i,j,temp,n;
	scanf("%d",&n);
	for(i=0;i<=n-1;i++){
		for(j=0;j<=n-1;j++){
			a[i][j]=i*n+j+1;
		}
	}
	for (i=0;i<=n-1;i++){
		for(j=0;j<=n-1;j++){
			if (i<=j){
				temp=a[i][j];
				a[i][j]=a[j][i];
				a[j][i]=temp;
			}
		}
	}
	for(i=0;i<=n-1;i++){
		for(j=0;j<=n-1;j++){
			if (j==n-1) printf("%d\n",a[i][j]);
			else printf("%d ",a[i][j]);
		}
	}
}

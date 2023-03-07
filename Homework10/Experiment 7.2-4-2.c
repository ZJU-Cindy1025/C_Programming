#include<stdio.h>
int main(){
	int n,i,j,a[6][6]={0},number=1;
	scanf("%d",&n);
	i=0;
	for(j=0;j<n;j++){
		a[i][j]=number;
		if (j<n-1) number++;
	}
	j--;
	for(i=0;i<n;i++){
		a[i][j]=number;
		if (i<n-1) number++;
	}
	i--;
	for(j=n-1;j>=0;j--){
		a[i][j]=number;
		if (j>0) number++;
	}
	j++;
	for(i=n-1;i>0;i--){
		a[i][j]=number;
		if (i>1) number++;
	}
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			if (j==n-1) printf("%3d\n",a[i][j]);
			else printf("%3d",a[i][j]);
		}
	}
}

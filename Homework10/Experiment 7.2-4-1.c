#include<stdio.h>
int main(){
	int n,i,j,k,a[6][6],flag1=1,flag2=1,flag=0;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			for(k=0;k<n;k++){
				if(a[i][k]>a[i][j]){
					flag1=0;break;
				}
			}
			for(k=0;k<n;k++){
				if(a[k][j]<a[i][j]){
					flag2=0;break;
				}
			}
		if (flag1&&flag2)
		{printf("a[%d][%d] = %d",i,j,a[i][j]);flag=1;}
		flag1=1;flag2=1;
	}
}
	if (!flag) printf("NO");
}

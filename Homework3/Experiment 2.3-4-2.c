#include<stdio.h>
#include<math.h>
int main()
{
    int m,n,i;
    double s;
    scanf("%d%d",&m,&n);
    s=0;
    for(i=m;i<=n;i++)
    s=s+pow(i,2)+1.0/i;
    printf("sum = %.6f",s);
}

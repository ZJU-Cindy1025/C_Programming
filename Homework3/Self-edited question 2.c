#include<stdio.h>
int main()
{
    int i,n;
    double s,flag;
    s=0;
    flag=1.0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {s=s+flag/(3*i-2);
     flag=flag*-1;}
    printf("sum = %.3f",s);
}

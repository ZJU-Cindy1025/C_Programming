#include<stdio.h>
int main()
{
    int i,s,a,b,c,d,e,n;
    a=b=c=d=e=0;
    scanf("%d\n",&n);
    for(i=1;i<=n;i++)
    {
        scanf("%d",&s);
        if (s>=90)
            a++;
        if (s>=80&&s<90)
            b++;
        if (s>=70&&s<80)
            c++;
        if (s>=60&&s<70)
            d++;
        if (s<60)
            e++;
    }
    printf("%d %d %d %d %d",a,b,c,d,e);
}

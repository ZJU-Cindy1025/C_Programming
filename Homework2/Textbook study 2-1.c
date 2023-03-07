#include<stdio.h>
int main(){
    int a,b,c,d;
    float average,sum;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    sum=a+b+c+d;
    average=sum/4;
    printf("Sum = %.0f; Average = %.1f",sum,average);
}

#include <stdio.h>
#include <math.h>
int prime(int n)
{
if(n<1)
return 0;
if(n==2)
return 1;
int i;
for(i=2;i<=sqrt(n);i++)
{
 if(n%i==0)
 return 0;
}
return 1;

}
int main()
{
int N;
scanf("%d",&N);
int i;
for(i=2;i<N;i++)
{
 if(prime(i)&&prime(N-i))
{
 printf("%d = %d + %d\n",N,i,N-i);
 return 0;
}
}
return 0;
}

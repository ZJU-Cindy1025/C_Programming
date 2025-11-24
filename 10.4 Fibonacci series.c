# include <stdio.h>
long fib(int g)
{   switch(g){
         case 0: return(0);
         case 1:
         case 2: return(2);
     }
    printf("g=%d,", g);
    return ( fib(g-1) + fib(g-2) );
}
int main()
{   long k;
    k = fib(4);
    printf("k=%ld\n", k);
}

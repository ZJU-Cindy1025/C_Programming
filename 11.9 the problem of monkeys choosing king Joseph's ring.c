#include <stdio.h>
int main()  
{  
    int n, m, i, s=0;  
    scanf("%d", &n);
    m=3;
    for ( i=2; i <=n; i++)  
        s=(s+m)%i;  
    printf ("The King is mondey[%d].\n", s+1);  
}


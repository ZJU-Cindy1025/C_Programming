#include<stdio.h>
int main(void)
{  int i; double average, sum;     /* average���ƽ��ֵ */
   int a[10]; 	             /* ����1������a������10������Ԫ�� */
   printf ("Enter 10 integers: ");
   sum = 0;
   for( i = 0; i < 10; i++ ){
      scanf ( "%d", &a[i] ); 
      sum = sum + a[i]; 
   }
    average = sum / 10;	
   printf ( "average = %.2f\n", average );
   printf ( ">average:" );
   for( i = 0; i < 10; i++ ){ 
       if( a[i] > average )
            printf( "%d ", a[i] );
    }
   printf ( "\n" );
    return 0;
}

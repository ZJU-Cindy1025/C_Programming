#include "stdio.h"
int x;	   	/* ����ȫ�ֱ���x */
int f( )
{ 
    int x = 4;       /* xΪ�ֲ����� */
    return x;
}
int main(void)
{
    int a = 1;  
    x = a;   	     	/* ��ȫ�ֱ��� x ��ֵ */
    a = f( );  	   	/* a��ֵΪ4 */
    {
  	    int b = 2; 
    	    b = a + b;   	/* b��ֵΪ4 */
	    x = x + b;	             /* ȫ�ֱ������� */
    }
    printf("%d %d" , a, x);
    return 0;
}

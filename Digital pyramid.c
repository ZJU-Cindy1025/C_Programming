/* ������ֽ����� */
#include <stdio.h>
void pyramid (int n);		/* �������� */
int main (void)
{   
	pyramid(5);			/* ���ú�����������ֽ����� */
	return 0;
}
void pyramid (int n)               	/* �������� */
{		
	int i, j;
	for (i = 1; i <= n; i++){		/* ��Ҫ��������� */
	    for (j = 1; j <= n-i; j++) 	/* ���ÿ����ߵĿո� */
		printf(" ");	        
	    for (j = 1; j <= i; j++)  	/* ���ÿ�е����� */ 
		printf(" %d ", i);	              /* ÿ�����ֵ�ǰ�����һ���ո� */ 
	    putchar ('\n');			    
	}
}

#include <stdio.h>
int fact(int n);
int main(void)
{
	int n;
	scanf ("%d", &n);
	printf ("%d", fact (n) );
	return 0;
}
int  fact(int n)    /*  ��������  */
{
	int result;
	if (n == 1 || n == 0) /*  �ݹ����  */
		result = 1;
	else
		result = n * fact(n - 1);
	return result;
}

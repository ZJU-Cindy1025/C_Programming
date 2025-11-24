#include<stdio.h>
/* ������ֵ���֣�����ָ����Ϊ��������ʾ���� */
double calc(double (*funp)(double), double a, double b);
double f1(/*To do:input your numbers*/)
{
	//To do:input your functions;
}
double f2(/*To do:input your numbers*/)
{
	//To do:input your functions;
}
int main(void)
{
	double result;
	double (*funp)(double);
	result = calc(f1, 0.0, 1.0);        /* ������f1��Ϊ����calc��ʵ�� */
	printf("1: resule=%.4f\n", result);
	funp = f2;               		/* �Ժ���ָ��funp��ֵ */
	result = calc(funp, 1.0, 2.0);     /* ����ָ��funp��Ϊ����calc��ʵ�� */
	printf("2: resule=%.4f\n", result);
	return 0;
}
/* ����ָ��funp��Ϊ�������β� */
double calc(double (*funp)(double), double a, double b)
{
	double z;
	z = (b - a) / 2 * ((*funp)(a) + (*funp)(b)); /* ����funpָ��ĺ��� */
	return (z);
}

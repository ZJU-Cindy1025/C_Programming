#include <stdio.h>
#include<stdlib.h>
#include<string.h>
int main(void)
{
    int i, n = 0;
    char *color[20], str[15];
    scanf("%s", str);
    while(str[0] != '#') {
        color[n] = (char *)malloc(sizeof(char)*(strlen(str)+1)); /* ��̬���� */ 
        strcpy(color[n], str);     /* ��������ַ�����ֵ����̬�ڴ浥Ԫ */ 
	    n++;
        scanf("%s", str);
    }
    
    for(i = n-1; i >= 0; i--)
        printf("%s  ", color[i]);
    return 0;
}


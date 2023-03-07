#include<stdio.h>
int main()
{
	int s;
	char grade;
	scanf("%d",&s);
	    if (s>=90)
            grade='A';
        if (s>=80&&s<90)
            grade='B';
        if (s>=70&&s<80)
            grade='C';
        if (s>=60&&s<70)
            grade='D';
        if (s<60)
            grade='E';
    switch(grade){
    case 'A':printf("A");break;
    case 'B':printf("B");break;
    case 'C':printf("C");break;
    case 'D':printf("D");break;
    case 'E':printf("E");break;
}
}

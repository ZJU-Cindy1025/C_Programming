#include<stdio.h>
int main()
{
	int mn=38;
	int yn;
	printf("Input your number:");
	scanf("%d",&yn);
	if (yn==mn)
		{printf("OK!You are right!\n");} 
	else
	{
		if(yn>mn)
			printf("Sorry!You number is larger than my number!\n");
		else
			printf("Sorry!You number is smaller than my number!\n");
	}
	return 0;
	
}

#include<stdio.h>
int main()
{
	int a = 1;
	do 
	{
		printf("%d  ", a);
		a += 3;
	} while (a <= 100);
	return 0;
}
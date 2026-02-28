#include<stdio.h>
extern int Add(int, int);
int main()
{
	int a = 0;
	int b = 0;
	scanf_s("%d %d", &a, &b);
	int sum = Add(a, b);
	printf("sum = %d\n", sum);
	return 0;
}
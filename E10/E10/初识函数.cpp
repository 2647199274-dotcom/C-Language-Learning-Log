#include<stdio.h>
//函数的方式解决
int Add(int x, int y)
{
	int z = 0;
	z = x + y;
	return z;
}

int main()
{
	int a = 0;
	int b = 0;
	scanf_s("%d %d", &a, &b);
	//int num = a + b;
	int num = Add(a, b);
	printf("num = %d",num);
	return 0;
}
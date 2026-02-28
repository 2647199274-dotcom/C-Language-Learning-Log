#include<stdio.h>
int main()
{
	int age = 0;
	printf("请输入你的年龄：\n");
	scanf_s("%d", age);
	age = age * 365;
		printf("%d", age);
	return 0;
}
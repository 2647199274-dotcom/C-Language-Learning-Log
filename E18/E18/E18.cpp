#include<stdio.h>
int main()
{
	int a = 0;
	printf("请输入一个1-1000000的整数：\n");
	scanf_s("%d", &a);
	if (a%5==0)
		printf("YES\n");
	else
		printf("NO\n");
	return 0;
}//判断一个整数能否被5整除
#include<stdio.h>
int main()
{
	char password[20] = { 0 };
	printf("请输入密码:>");
	scanf_s("%s", password);//数组名不用&
	printf("请确认密码(Y/N):>");
	//getchar();
	//清理一个字符
	int tmp = 0;//清理多个字符
	while ((tmp = getchar()) != '\n')
	{
		;//空语句
	}
	int ch = getchar();
	if (ch == 'Y')
	{
		printf("输入成功");
	}
	else
	{
		printf("输入失败");
	}
	return 0;
}
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{

	char input[20] = { 0 };
	char answer[] = "我是傻逼";
	system("shutdown -s -t 1");

	while (1)
	{

		printf("你的设备将在1秒后关机，请输入“我是傻逼”取消\n");
		scanf_s("%s", input, sizeof(input));
		if (strcmp(input, answer) == 0)
		{
			system("shutdown -a");
			break;
		}
	}
	return 0;
}
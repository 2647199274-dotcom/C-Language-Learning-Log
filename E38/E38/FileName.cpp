#include<stdio.h>
//#include<windows.h>
#include<stdlib.h>
#include<string.h>

//goto语句
//关机小程序
int main()
{
	/*
flag:
	printf("I Love You!\n");
	Sleep(100);
	printf("I Hate You!\n");
	Sleep(500);
	goto flag;*/
	char input[20] = { 0 };
	char answer[] = "我是傻逼";
	system("shutdown -s -t 60");
again:
	printf("你的设备将在1分钟后关机，请输入“我是傻逼”取消\n");
	scanf_s("%s", input, sizeof(input));
	if (strcmp(input, answer) == 0)
	{
		system("shutdown -a");
	}
	else
	{
		goto again;
	}
	return 0;
}
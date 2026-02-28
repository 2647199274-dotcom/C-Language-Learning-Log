#include<stdio.h>
#include<string.h>//strcmp，srelen的头文件
#include<windows.h>
int main()
{
	int i = 0;
	char arr1[] = "123456";
	char arr2[7] = { 0 };
	for (i = 0; i < 3; i++)
	{
		printf("请输入密码:\n");
		//char arr2[] = { 0 };
		scanf_s("%s",arr2,sizeof(arr2));

		if (strcmp(arr1,arr2) == 0)
		{
			printf("登录成功\n");
			break;
		}
		else if(i < 2)
		{
			printf("密码错误，请重新输入\n");
		}
	}
	if (i == 3)
	{
		printf("你已输错三次密码，请五分钟后再尝试\n");
		Sleep(300000);
	}
	
	return 0;
}
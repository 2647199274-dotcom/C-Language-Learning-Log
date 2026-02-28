#include<stdio.h>
#include<string.h>//strlen的头文件
#include<windows.h>//Sleep的头文件
int main()
{
	char arr1[] = "the apple of my eyes";
	char arr2[] = "####################";
	int left = 0;
	int right = strlen(arr1) - 1;
	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		printf("%s\n", arr2);
		Sleep(500);// 休眠  单位毫秒
		system("cls");//清空屏幕
		left++;
		right--;
	}
	printf("%s\n", arr2);

	return 0;
}
//the apple of my eyes
//####################
//左右依次替换
//
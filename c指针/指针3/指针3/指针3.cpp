#include<stdio.h>
int main()
{
	////int a[6] = { 1,2,3,4,5,6 };
	////int* pa1[6];//指针数组
	////int (*pa2)[6];//数组指针
	////int (*pa3[10])[5];//存放数组指针的数组

	//int a1[3] = { 1,2,3 };
	//int a2[3] = { 2,3,4 };
	//int a3[3] = { 3,4,5 };
	//int* pa[3] = { a1,a2,a3 };
	//for (int i = 0; i < 3; i++)
	//{
	//	for (int j = 0; j < 3; j++)
	//	{
	//		printf("%d ", *(*(pa + i)+j));
	//		//*(pa+i)==pa[i],*(*(pa+i))==pa[i][j]
	//	}
	//	printf("\n");
	//}



	int arr[4][3] = { {1,2},{3,4,5},{6},{7,8} };
	int (*parr)[3] = arr;
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("%d ", (*(parr + i))[j]);
		}
		printf("\n");
	}
	printf("\n");
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}
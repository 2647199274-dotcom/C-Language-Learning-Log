#include<stdio.h>
//计算n的阶乘
//1-n的数字
//计算1！+2！+3！+...+10!
int main()
{
	int n = 0;
	int num = 1;//阶乘
	int i = 1;
	int sum = 0;//阶乘的和
	//int f = 0;//输入一个数字f
	scanf_s("%d", &n);
	for (i = 1; i <= n; i++)
	{
		num *= i;
		sum += num;
	}


	//for (n = 1; n <= 10; n++)
	//{
	//	num = 1;//计算阶乘之前，把num初始为1
	//	for (i = 1; i <= n; i++)
	//	{
	//		//num = num*i;
	//		num *= i;
	//	}
	//	sum += num;
	//}


	//while (i <= n)
	//{
	//	num = num * i;
	//	i++;
	//}

	/*do {
		num *= i;
		i++;
	} while (i <= n);*/

	printf("%d\n", num);
	printf("%d\n", sum);
	return 0;
}
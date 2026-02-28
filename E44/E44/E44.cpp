#include<stdio.h>
//数一下1-100有多少个9
int main()
{
	int i;
	int a = 0;
	for (i = 1; i < 100; i++)
	{
		if (i % 10 == 9 || i / 10 == 9)
		{
			printf("%d ", i);
			a++;
			continue;
		}
	}
	printf("\n含有9的数字一共有%d个\n", a);
	return 0;
}
//计算十个整数的最大值
#include<stdio.h>
int main()
{
	int n = 0;
	char arr[10] = { -1,-2,-3,-4,-5,-11,-7,-8,-9,-10 };
	int max = arr[n];
	for (n = 0; n < 10; n++)
	{
		if (arr[n] > max)
		{
			max = arr[n];
			continue;
		}
	}
	printf("%d\n", max);
	return 0;
}`` 
//在屏幕上输出乘法口诀表
#include<stdio.h>
//1*1=1
//1*2=2 2*2=4
//1*3=3 2*3=6 3*3=9
//...
int main()
{
	int a = 1, b = 1;
	for (a = 1; a < 10; a++)
	{
		for (b = 1; b <= a; b++)
		{
			printf("%d*%d=%d  ", a, b, a * b);
		}
		printf("\n");
	}
	return 0;
}
打印一个数的每一位（递归）
1234/10=123  1234%10=4
#include<stdio.h>
void Fun(int n)
{
	if (n > 9)
	{
		Fun(n/10);
		printf("%d ", n % 10);
	}
	else
		printf("%d ", n);

}
int main()
{
	int input;
	scanf_s("%d", &input);
	Fun(input);
	return 0;
}


调用一个函数  打印这个数的每一位的和
#include<stdio.h>
//1234/10 = 123  1234%10 = 4
int DigitSum(int m)
{
	if (m > 9)
	{
		return m % 10 + DigitSum(m / 10);
	}
	else
		return m;
}
int main()
{
	int n ;
	scanf_s("%d", &n);
	DigitSum(n);
	printf("%d ", DigitSum(n));
	printf("\n");
	return 0;
}
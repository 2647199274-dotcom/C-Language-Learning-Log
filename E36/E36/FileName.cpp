#include<stdio.h>
//计算两个数的最大公因数
int main()
{
	int a = 0;
	int b = 0;
	scanf_s("%d %d", &a, &b);
	int min = 0;
	if (a < b)
		min = b;
	if (b < a)
		min = a;
	while (1)
	{
		if (a % min == 0 && b % min == 0)
		{
			printf("这两个数的最大公因数为:%d\n", min);
			break;
		}
		min--;
	}
	return 0;
}
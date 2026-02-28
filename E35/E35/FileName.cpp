//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	int x = 0;
//	int y = 0;
//	int z = 0;
//	scanf_s("%d %d %d", &a, &b, &c);
//	if (a > b && a > c)
//	{
//		x = a;
//		if (b >= c)
//		{
//			y = b;
//			z = c;
//		}
//		else if (b <= c)
//		{
//			y = c;
//			z = b;
//		}
//	}
//	else if (b > a && b > c)
//	{
//		x = b;
//		if (a > c)
//		{
//			y = a;
//			z = c;
//		}
//		else if (a < c)
//		{
//			y = c;
//			z = a;
//		}
//	}
//	else if (c > a && c > b)
//	{
//		x = c;
//		if (a > b)
//		{
//			y = a;
//			z = b;
//		}
//		else if (a < b)
//		{
//			y = b;
//			z = a;
//		}
//	}
//
//	printf("%d>%d>%d\n", x, y, z);
//
//	return 0;
//}
#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	int c = 0;
	scanf_s("%d %d %d", &a, &b, &c);
	if (a < b)
	{
		int x = a;
		a = b;
		b = x;
	}
	if (a < c)
	{
		int x = a;
		a = c;
		c = x;
	}
	if (b < c)
	{
		int x = b;
		b = c;
		c = x;
	}
	printf("%d>%d>%d\n", a, b, c);
	return 0;
}
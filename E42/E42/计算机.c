#include<stdio.h>
#include"add.h"
#include"mul.h"
#include"div.h"
#include"sub.h"

int main()
{
	do
	{
		printf("********1.ADD*********\n");
		printf("********2.SUB*********\n");
		printf("********3.MUL*********\n");
		printf("********4.DIV*********\n");
		printf("********0.EXIT********\n");
		printf("ÇëÑ¡Ôñ£º¼Ó ¼õ ³Ë ³ý\n");
		int input = 0;
		scanf_s("%d", &input);
		if (input == 0)
		{
			break;
		}
		int a = 0;
		int b = 0;
		int c = 0;
		scanf_s("%d %d", &a, &b);

		if (input == 1)
		{
			c = Add(a, b);
		}
		if (input == 2)
		{
			c = Sub(a, b);
		}if (input == 3)
		{
			c = Mul(a, b);
		}if (input == 4)
		{
			c = Div(a, b);
		}
		
		printf("%d\n", c);
	} while (1);
	return 0;
}
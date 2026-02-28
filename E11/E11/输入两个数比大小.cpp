#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	int max = 0;
	scanf_s("%d %d", &a, &b);
	//if (a > b)
		//max = a;
	//else
		//max = b;
	//条件操作符（三目操作符） exp1 ? exp2 :exp3
	//exp1成立，exp2计算，整个表达式的结构是exp2的结果
	//exp1不成立，exp3计算，整个表达式的结构是exp3的结果

	max = a > b ? a : b;
	printf("max = %d\n", max); 
	return 0;
}
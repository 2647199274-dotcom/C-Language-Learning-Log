#include<stdio.h>
int main()
{
	int a =0;
	printf("要好好学习吗？\n");
	scanf_s("%d", &a);
	if (a == 1)
		printf("好offer");
	else
		printf("卖红薯");

	return 0;
}
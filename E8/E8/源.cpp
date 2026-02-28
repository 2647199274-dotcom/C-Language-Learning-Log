
#include<stdio.h>
int main()
{
	int input = 0;
	printf("要好好好学习吗？0/1\n");
	printf("不好好学习就去烤红薯\n");
	scanf_s("%d", input);

	if (input == 1)
	{
		printf("好offer\n");
	}
	else
	{
		printf("去烤红薯\n");
	}

	return 0;
}
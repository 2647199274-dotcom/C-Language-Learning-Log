#include<stdio.h>
int main()
{
	int i = 1;
	while (i <= 10)
	{
		if (i == 9)
			break;//永久终止循环
			//continue;//直接跳过本次循环continue后面的部分
		             //直接判断是否进行下一次循环
		printf("%d  ", i);
		i++;
	}
	return 0;
}
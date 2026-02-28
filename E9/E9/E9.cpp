#include<stdio.h>
int main()
{
	int line = 0;
	while (line < 5201315)
	{
		printf("I Love You!:%d\n", line);
		line++;
	}
	if (line == 5201315)
	{
		printf("I Dislike You Now!\n");
	}
	return 0;
}
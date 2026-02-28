#include<stdio.h>
//做一个猜数字小游戏
//随机生成一个1-100的数字
//输入一个数，如果相同，输出游戏成功，继续游戏 退出游戏
//如果不相同，输出大了，小了
//
#include<time.h>
#include<stdlib.h>

void menu()
{
	printf("********************************\n");
	printf("***********   1.PLAY   *********\n");
	printf("***********   0.EXIT   *********\n");
	printf("********************************\n");
	printf("请选择1/0\n");
}
void game()
{
	//printf("开始游戏\n");
	int ret = rand() % 100 + 1;
	//printf("%d\n", ret);
	int guess = 0;
	printf("已开始游戏\n");
	while(1)
	{
		printf("请输入一个1-100的数字\n");
		scanf_s("%d", &guess);
		if (guess < ret)
		{
			printf("你猜小了\n");
		}
		else if(guess > ret)
		{
			printf("你猜大了\n");
		}
		else if (guess == ret)
		{
			printf("答案就是： %d\n", ret);
			printf("恭喜你猜对了，本轮游戏结束\n");
			break;
		}
	}
}
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		scanf_s("%d", &input);
		switch (input)
		{
		case 1:

			game();
			break;
		case 0:
			printf("游戏结束\n");
			break;
		}

	} while (input);
	return 0;
}
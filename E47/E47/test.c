#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include"game.h"

void menu();
void game();

int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		menu();
        scanf_s("%d", &input);
		if (input == 2)
			input = 0;
		switch (input)
		{
		case 1:
			printf("play game\n\n");
			game();
			break;
		case 0:
			printf("exit game\n");
			break;
		default:
			printf("输入错误，请重新输入\n");
			continue;
		}
	} while (input);
	return 0;
}
void menu()
{
	printf("************************\n");
	printf("******** 1.play ********\n");
	printf("******** 2.exit ********\n");
	printf("************************\n");
	printf("请选择>>\n");
}
void game()
{   //储存数据
	char board[ROW][COL];
	//初始化棋盘
	InitBoard(board, ROW, COL);
	//DisplayBoard(board, ROW, COL);
	char ret = 0;
	while (1)
	{
		DisplayBoard(board, ROW, COL);
		PlayerMove(board, ROW, COL);
		DisplayBoard(board, ROW, COL);
		//判断
		ret = IsWin(board, ROW, COL);
		if (ret != 'c')
			break;
		ComputerMove(board, ROW, COL);
		//判断
		ret = IsWin(board,ROW,COL); 
		if (ret != 'c')
			break;
	}
	if (ret == '*')
	{
		printf("你赢了\n");
	}
	else if (ret == '#')
	{
		printf("你输了\n");
	}
	else
	{
		printf("平局\n");
	}
	DisplayBoard(board, ROW, COL);
}
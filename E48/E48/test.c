#include"game.h"
void menu();
void game();

int main()
{
	int input = 0;
	do
	{
		menu(); 
		srand((unsigned int)time(NULL));
		scanf_s("%d", &input);
		switch (input)
		{
		case 1:
			game();
		case 0:
			break;
		default:
			printf("请重新输入:>\n");
		}
	} while (input);
	return 0;
}
void menu()
{
	printf("********************\n");
	printf("*******1.PLAY*******\n");
	printf("*******0.EXIT*******\n");
	printf("********************\n");
	printf("Please select:>\n");
}
void game()
{
	char mine[ROWS][COLS] = { 0 };
	char show[ROWS][COLS] = { 0 };
	//初始化棋盘
	InitBoard(mine, ROWS, COLS,'0');
	InitBoard(show, ROWS, COLS,'*');
	DisplayBoard(show, ROW, COL);
	SetMine(mine, ROW, COL);//布置雷
	//DisplayBoard(mine, ROW, COL);
	//排查雷
	Findmine(mine, show, ROW, COL);

}
//优化：如果选择的周边没有雷，展开一片--递归
//增加标记功能

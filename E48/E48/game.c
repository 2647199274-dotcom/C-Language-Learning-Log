#include"game.h"

void InitBoard(char board[ROWS][COLS], int rows, int cols, int set)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			board[i][j] = set;
		}
	}
}
void DisplayBoard(char board[ROWS][COLS], int row, int col)
{
	printf("________扫雷游戏________\n");
	//打印列
	for (int a = 0; a <= col; a++)
	{
		printf("%d ", a);
	}
	printf("\n");
	for (int i = 1; i <= row; i++)
	{
		printf("%d ", i);//行
		for(int j = 1; j <= col;j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
	printf("____________________\n");
}
void SetMine(char mine[ROWS][COLS], int row, int col)
{
	//布置20个雷
	int count = BOOM;
	while (count)
	{
		int x = rand() % row + 1, y = rand() % col + 1;
		if (mine[x][y] == '0')
		{
			mine[x][y] = '1';
			count--;
		}
	}
}
int static get_mine_count(char mine[ROWS][COLS], int x, int y)
{
	int ret = 0;
	for (int i = -1; i <= 1; i++)
	{
		for (int j = -1; j <= 1; j++)
		{
			ret += mine[x - i][y - j] - '0';
		}
	}
	return ret;
}
void Findmine(char mine[ROWS][COLS],char show[ROWS][COLS], int row, int col)
{   
	//输入排查坐标
	//排查坐标，检查是不是雷.
	//1，是雷炸死结束。2，不是雷统计坐标周有几个雷
	int x = 0, y = 0, win = 0;
	//DisplayBoard(mine, ROW, COL);
	while (win < row*col - BOOM)
	{
		printf("请输入要排查的坐标:>\n");
		scanf_s("%d%d", &x, &y);
		//判断坐标合法性
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{
			if (mine[x][y] == '1') 
			{
				DisplayBoard(mine, row, col);
				printf("很遗憾，你炸了boom\n");
				break;
			}
			else
			{
				//'0'=48
				int count = get_mine_count(mine, x, y);
				show[x][y] = count + '0';
				DisplayBoard(show, row, col);
				win++;
			}
		}
		else
		{
			printf("坐标不合法，请重新输入:>\n");
		}
	}
	if (win == row * col - BOOM)
	{
		printf("你赢了\n再来一局\n");
		DisplayBoard(mine, row, col);
	}
}
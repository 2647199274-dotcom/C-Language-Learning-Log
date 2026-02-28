#include<stdio.h>
int main()
{
	int str[19][19] = { 0 };
	//int str2[4][4] = { {1,2,3,4},{5,6,7} ,{8,9,10,11},{12,13,14,15} };
	//printf("%d\n", str2[0][0]);

	for (int i = 0; i < 19; i++)
	{	
		for (int j = 0; j < 19; j++)
		{
			//printf("%d ", str[i][j]);
			printf("&str[%d][%d]=%p\n",i,j, &str[i][j]);
		}
		printf("\n");
	}
	/*int* p = &str[0][0];
	for (int i = 0; i < 19; i++)
	{
		printf("%d ", *p);
		p++;
	}*/
	return 0;
}
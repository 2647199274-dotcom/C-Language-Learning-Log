#include<stdio.h>
//nµÄ½×³Ë
//int main()
//{
//	int n = 0;
//	scanf_s("%d", &n);
//	int i = 0;
//	int ret = 1;
//	//µü´ú
//	for (i = 1; i <= n; i++)
//	{
//		ret = ret * i;
//	}
//	printf("%d", ret);
//	return 0;
//}
int Fac(int i)
{
	if (i > 1)
	{
		return i * Fac(i - 1);
	}
	else
		return 1;
}
int main()
{

	int n = 0;
	scanf_s("%d", &n);
	int answer = Fac(n);
	printf("%d\n", answer);
	return 0;
}
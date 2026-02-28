#include<stdio.h>
int main()
//{
//	int ch = getchar();//获取一个字符
//	//printf("%c\n", ch);
//	putchar(ch);//输出一个字符
{
	int ch = 0;
	while ((ch = getchar()) != EOF)
	{
		putchar(ch);
	}
	return 0;
}// ctrl +z结束代码
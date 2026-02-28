#include<stdio.h>
//define 定义宏
//(1)#define Add(x,y) x+y
//(2)
#define Add(x,y) ((x)+(y))

int main()
{
	printf("%d\n", 4*Add(2, 3));
	//(1)  4*2+3=11
	//(2)  4*(2+3)=20

	//printf("%d", Add(2, 3));
	return 0;
}
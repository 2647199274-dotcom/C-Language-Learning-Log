#include<stdio.h>
int main()
{
	int a = 10;
	int* pa = &a;
	int** ppa = &pa;
	printf("a=%d\n", a);//(1)a==*pa==**ppa
	printf("&a=%x\n", &a);//(2)&a==pa
	printf("*pa=%d\n", *pa);//(1)
	printf("pa=%x\n", pa);//(2)
	printf("&pa=%x\n", &pa);//(3)&pa==paa
	printf("**ppa=%d\n", **ppa);//(1)
	printf("*ppa=%x\n", *ppa);//(2)
	printf("ppa=%x\n", ppa);//(3)
	printf("&ppa=%x\n", &ppa);//(4)

	return 0;
}
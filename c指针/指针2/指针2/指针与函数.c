#include<stdio.h>

//void test(int* a)
//{
//	*a = 10;
//}
//int main()
//{
//	/*int* p = test();
//	printf("I Love You\n");
//	printf("%d", *p);*/
//	int a = 0;
//	test(&a);
//	printf("%d\n", a);
//
//	return 0;
//}

//指针+-
//|指针-指针|得到的是指针之间元素的个数//有正负/指向同一块空间的两个指针才能相减，如数组中，字符串中
int my_strlen(char* str)
{
	char* p = str;
	while (*str != '\0')
		str++;
	return str - p;
}
int main()
{/*
	int arr[5] = { 1,2,3,4,5 };
	int* p;*/
	char str[] = "5201314";
	printf("长度为%d\n", my_strlen(str));
	/*
	for (p = arr; p < &arr[5]; p++)
	{
		printf("%d ", *p);
	}
	printf("%d\n", p - arr);
	printf("%d\n",&arr[5] - arr);*/
	return 0;
}
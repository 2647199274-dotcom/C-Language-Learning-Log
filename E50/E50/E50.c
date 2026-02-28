#include<stdio.h>
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	//int* p = arr;
	//int* pend = arr + 9;
	//while (p < pend)
	//{
	//	printf("%d ", *p);
	//	p++;
	//}
	printf("%d\n", &arr[9]);
	printf("%d\n", &arr[0]);
	printf("%d\n", &arr[9] - &arr[0]);

	return 0;
}
//#include<stdio.h>
//int main()
//{
//	int a = 3, b = 5;
//	//a = a + b;
//	//b = a - b;
//	//a = a - b;
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("a = %d,b = %d", a, b);
//	return 0;
//}
#include<stdio.h>
void print(int arr[], int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}
void init(int arr[], int sz)
{
	for (int i = 0; i < sz; i++)
	{
		arr[i] = 0;

	}
}
void reserve(int arr[], int sz)
{
	int left = 0, right = sz - 1;
	while (left < right)
	{
		int tmp = arr[left];
		arr[left] = arr[right];
		arr[right] = tmp;
		left++;
		right--;
	}
}
int main()
{
	int arr1[] = { 1,2,3,4,5 };
	int sz = sizeof(arr1) / sizeof(arr1[0]);
	print(arr1, sz);
	reserve(arr1, sz);
	print(arr1, sz);
	init(arr1, sz);
	print(arr1, sz);

	return 0;
}
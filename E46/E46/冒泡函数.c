#include<stdio.h>
void BubbleSort(int arr[], int n);

int main()
{
	int arr[] = { 9,2,7,5,6,4,3,8,1 };
	int n = sizeof(arr) / sizeof(arr[0]);
	BubbleSort(arr, n);

	int i = 0, j = 0;
	for (i = 0; i < n - 1; i++);
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (arr[i] > arr[j + 1])
			{
				int mid = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = mid;
			}
		}
	}
	printf("排序后的数组：");
	for (int a = 0; a < n; a++)
	{
		printf("%d ", arr[a]);
	}
	return 0;
}
void BubbleSort(int arr[], int n)
{
	//int i = 0, j = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (arr[i] > arr[j])
			{
				int k = arr[i];
				arr[i] = arr[j];
				arr[j] = k;
			}
		}
	}
}
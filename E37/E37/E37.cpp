#include<stdio.h>
int main()
{
	//打印1000-3000之间的闰年
	for (int year = 1000; year <= 3000; year++)
	{
	//	if (year % 4 == 0)
	//	{
	//		/*if (year % 100 == 0)
	//		{
	//			continue;
	//		}
	//		else
	//		{
	//			printf("%d ", year);
	//		}*/
	//		if (year % 100 != 0)
	//		{
	//			printf("%d ", year);
	//		}
			 
		//}
		if ((year % 400 == 0) || ((year % 100 != 0) && (year % 4 == 0)))
		{
			printf("%d ",year);
		}
	}
	return 0;
}
#include<stdio.h>
enum Sex
{
	//枚举常量
	//这种枚举变量的未来可能取值，从0开始的常数
	MALE,
	//MALE = 3可以改
	FEMALE,
	SECRET,
};
int main()
{
	enum Sex s = MALE;
	//MALE = 3不能更改
	printf("%d\n", MALE);
	printf("%d\n", FEMALE);
	printf("%d\n", SECRET);

	return 0;
} 
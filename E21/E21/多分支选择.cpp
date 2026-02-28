#include<stdio.h>
int main()
{
	printf("你的年龄是\n");
	int age = 0;
	scanf_s("%d", &age);
	if (age < 18)
		printf("少年\n");
	else if (age >= 18 && age < 45)
		printf("青年\n");
	else if (age >= 35 && age <= 60)
		printf("壮年\n");
	else if (age > 60)
		printf("老年\n");

	return 0;
}
#include<stdio.h>
//int main()
//{
//	int day = 0;
//	scanf_s("%d", &day);
//	switch(day)
//	{
//		case 1:
//			printf("星期一\n");
//			break;//跳出
//		case 2:
//			printf("星期二\n");
//			break;
//		case 3:
//			printf("星期三\n");
//			break;
//		case 4:
//			printf("星期四\n");
//			break;
//		case 5:
//			printf("星期五\n");
//			break;
//		case 6:
//			printf("星期六\n");
//			break;
//		case 7:
//			printf("星期天\n");
//			break;

int main()
{
	printf("请输入今天是星期几:\n");
	int day = 0;
	scanf_s("%d", &day);
	switch (day)
	{
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
		printf("工作日\n");
		break;
	case 6:
	case 7:
		printf("休息日\n");
		break;
	default:
		printf("请输入数字1-7\n");
		break;
	}
	return 0;
}
//switch(整形常量表达式）int char
//{
//	语句项 如  case 整形表达式
//                 语句； 
//}
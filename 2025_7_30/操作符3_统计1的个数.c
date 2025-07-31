#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int Count_bit_one(int a);

int main(void)
{
	int a;

	printf("请输入数字：");
	scanf("%d", &a);
	printf("有%d个1", Count_bit_one(a));

	return 0;
}

//第一种解决办法
//这个办法有个问题，当数字为负数的时候输出结果是错误的，可以将函数的参数写为无符号整型
//int Count_bit_one(unsigned int a)  //(int a)
//{
//	int count = 0;
//
//	while (a)
//	{
//		if (a % 2 == 1)
//		{
//			count++;
//		}
//		a /= 2;
//	}
//
//	return count;
//}

//第二种解决办法。必须循环32次
//int Count_bit_one(int a)
//{
//	int count = 0;
//	int i;
//
//	for (i = 0; i < 32; i++)
//	{
//		if ((a >> i) & 1)  //按位与可以求出最后一位是不是1
//		{
//			count++;
//		}
//	}
//
//	return count;
//
//}

//第三种办法，有几个1 循环几次，不好想
int Count_bit_one(int a)
{
	int count = 0;

	while (a)
	{
		a = a & (a - 1); //把二进制最右边的1给去掉
		count++;
	}
	return count;
}

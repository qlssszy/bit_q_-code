#define _CRT_SECURE_NO_WARNINGS 1

//回调函数就是一个通过函数指针调用的函数。
//如果你把函数的指针（地址）作为参数传递给另一个函数，当这个指针被用来调用其所指向的函数
//时，被调用的函数就是回调函数

#include <stdio.h>

int Add_num(int, int);

int Div(int, int);

int sub(int, int);

void cul(int(*)(int, int));  //回调函数，使用函数指针

int main(void)
{
	int put;

	do
	{
		printf("请选择：\n");
		printf("1.加法    2.减法     3.除法\n");
		scanf("%d", &put);
		switch (put)
		{
		case 1:
			cul(Add_num);
			break;
		case 2:
			cul(sub);
			break;
		case 3:
			cul(Div);
			break;
		default:
			printf("输入错误，请重来!\n");
			break;
		}
	} while (put);

	return 0;
}


int Add_num(int x, int y)
{
	return x + y;
}

int Div(int x, int y)
{
	return x / y;
}

int sub(int x, int y)
{
	return x - y;
}

void cul(int(*p)(int, int))
{
	int x, y;

	printf("请输入两个整数：");
	scanf("%d %d", &x, &y);
	printf("结果为：%d\n", p(x, y));
}
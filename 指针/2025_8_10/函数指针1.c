#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

typedef int(*pf_t)(int, int); //重命名，将整形函数指针重命名为 pf_t 。



void (*signal(int, void(*)(int)))(int); //这是一个函数定义。函数名为singal，函数有两个形参，一个int型，一个函数指针型。函数的返回值为函数指针型

int Add(int x, int y);

int main(void)
{
	//int (*pf1)(int, int) = &Add;  //pf1为函数指针的变量名
	int (*pf1)(int, int) = Add;  //这句和上面那句效果一样
	pf_t pf2 = Add;

	printf("%p\n", pf1);
	printf("%p\n", Add);
	printf("%p\n", pf2);

	printf("%d\n", pf1(2, 3)); // pf1(2,3)=(*pf1)(2,3)
	printf("%d\n", Add(2, 3));


	return 0;
}

int Add(int x, int y)
{
	return x + y;
}
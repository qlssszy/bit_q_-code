#define _CRT_SECURE_NO_WARNINGS 1

//#号运算符
#define PRINT(format,n)  printf("the value of " #n " is " format "\n",n)

//##运算符。相当于是个函数模板
#define GENERIC_MAX(type)\
type type##_max(type x,type y)\
{\
	return (x>y?x:y);\
}

GENERIC_MAX(int) //相当于生成了 int int_max(int x, int y) 这个函数
GENERIC_MAX(float)

#include <stdio.h>

int main(void)
{
	int a = 10;

	PRINT("%d", a);
	//printf("the value of " #n " is " format,n)
	//替换为printf("the value of " "a" " is " "%d", a);

	//调用函数模板
	printf("%d\n", int_max(3, 5));


	return 0;
}
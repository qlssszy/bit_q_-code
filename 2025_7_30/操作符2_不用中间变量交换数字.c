#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//该代码虽然可行，但是不容易想而且可读性不高。建议使用中间变量的解决办法
int main(void)
{
	int a, b;

	printf("请输入两个数字：");
	scanf("%d %d", &a, &b);
	printf("交换前a=%d,b=%d\n", a, b);
	a = a ^ b; //按位异或可以运用交换律， a ^ a = 0；0 ^ a = a;
	b = a ^ b;
	a = a ^ b;
	printf("交换后a=%d,b=%d\n", a, b);

	return 0;
}
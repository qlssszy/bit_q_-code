#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

int main(void)
{
	char a = -1;   //存储的时候先截断，打印的时候在提升
	signed char b = -1;
	unsigned char c = -1;

	char d = 128;
	//1000 0000 0000 0000 0000 0000 1000 0000
	//1111 1111 1111 1111 1111 1111 0111 1111
	//1111 1111 1111 1111 1111 1111 1000 0000

	printf("a=%d,b=%d,c=%d\n", a, b, c);  //%d打印有符号数，a=-1,b=-1,c=255
	printf("a=%u,b=%d,c=%d\n", a, b, c);    //%u打印无符号数，涉及到整形提升。打印结果 a=4294967295,b=-1,c=255。
	//整形提升要看定义变量的时候使用的类型

	printf("%d\n", d); //-128  有符号的char类型的表示范围为 -128~127，无符号的表示范围为0~255
	printf("%u\n", d);  //4294967168
	printf("%u\n", d);  //4294967168

	return 0;
}
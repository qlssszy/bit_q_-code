#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
int main()
{

	char str1[] = "hello bit.";//字符数组，存储在栈（stack）上，内容可以修改
	char str2[] = "hello bit.";//字符数组，存储在栈（stack）上

	const char* str3 = "hello bit.";  //字符串常量。是一个指针，指向存储在常量区（.rodata）的字符串 "hello"。无法修改
	const char* str4 = "hello bit.";

	if (str1 == str2) //这句话比较的是str1和str2的首元素的地址，两个地址不相同
		printf("str1 and str2 are same\n");
	else
		printf("str1 and str2 are not same\n");

	if (str3 == str4)  //str3和str4指向的同一块地址，内容是相同的
		printf("str3 and str4 are same\n");
	else
		printf("str3 and str4 are not same\n");

	return 0;
}
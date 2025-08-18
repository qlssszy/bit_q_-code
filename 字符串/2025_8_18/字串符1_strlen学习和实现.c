#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include<ctype.h>
#include<assert.h>

size_t My_strlen(const char* str);

int main(void)
{
	char a[] = "abcdef";

	printf("a字符串的长度为%zd\n", My_strlen(a));


	return 0;
}

//计数法模拟实现strlen函数
size_t My_strlen(const char* str)
{
	size_t count = 0;
	assert(str != NULL);//判断传入的指针是不是空指针
	while (*str != '\0')
	{
		str++;
		count++;
	}

	return count;
}

//指针运算实现:指针相减的前提是两个指针指向同一块区域
size_t My_strlen(const char* str)
{
	const char* start = str;
	assert(str != NULL);  //判断传入的指针是不是空指针
	while (*str != '\0')
	{
		str++;
	}

	return str - start;
}

//模拟实现strlen，不创建多余的变量。用递归的方式实现
size_t My_strlen(const char* str)
{
	assert(str != NULL);
	if (*str != '\0')
	{
		return 1 + My_strlen(str + 1); //递归 ：先递推下去，再层层回归
	}
	else
		return 0;
}
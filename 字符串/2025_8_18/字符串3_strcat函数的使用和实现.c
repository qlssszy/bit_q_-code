#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <string.h>
#include <assert.h>

char* My_strcat(char* dest, const char* src);

int main(void)
{
	char arr1[20] = "hello ";
	char arr2[] = "world!";

	//printf("%s\n", strcat(arr1, arr2));  //尽量避免自己给自己追加
	printf("%s\n", My_strcat(arr1, arr2)); //将arr2中的内容追加到arr1中

	return 0;
}

char* My_strcat(char* dest, const char* src)
{
	char* ret = dest;

	assert(dest && src);
	while (*dest++);
	dest--;
	while (*dest++ = *src++);

	return ret;
}
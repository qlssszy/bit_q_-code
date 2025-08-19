#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <string.h>

const char* My_strstr(const char* str1, const char* str2);

int main(void)
{
	char arr[] = "abbcdefg0";
	char* buf = "bccdefg0";

	if (My_strstr(arr, buf))
		printf("%s\n", My_strstr(arr, buf));
	else
		printf("不存在！\n");

	return 0;
}

//这种实现方法不是最优解
const char* My_strstr(const char* str1, const char* str2)
{
	const char* cur = str1;
	const char* s1, * s2;

	if (!*str2)  //当传入的str2指针为空指针时，直接返回str1
		return (char*)str1;
	while (*cur)
	{
		s1 = cur;
		s2 = (char*)str2;
		while (*s1 && *s2 && !(*s1 - *s2))
			s1++, s2++;
		if (!*s2)
			return cur;

		cur++;
	}

	return NULL;
}
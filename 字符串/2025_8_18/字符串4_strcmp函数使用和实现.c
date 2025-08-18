#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <string.h>
#include <assert.h>

int My_strcmp(const char* ch1, const char* ch2);

int main(void)
{
	char* str1 = "abcdef";
	char* str2 = "abcdef";

	//printf("%d\n", strcmp(str1, str2));
	printf("%d\n", My_strcmp(str1, str2));

	return 0;
}

//Ä£ÄâÊµÏÖ
int My_strcmp(const char* ch1, const char* ch2)
{
	assert(ch1 && ch2);

	while (*ch1 == *ch2)
	{
		if (*ch1 == '\0')
			return 0;
		ch1++;
		ch2++;
	}
	//if (*ch1 > *ch2)
	//	return 1;
	//else
	//	return -1;

	return *ch1 - *ch2;
}
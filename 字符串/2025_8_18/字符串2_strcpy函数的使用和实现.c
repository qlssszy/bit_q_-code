#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <string.h>
#include <assert.h>

char* My_strcpy(char* str_d, const char* str_o);

int main(void)
{
	char* arr1 = "hello world!!";
	char arr2[20] = { 0 };

	//strcpy(arr2, arr1); //将arr1复制到arr2中。arr2空间必须可以容纳下arr1中的字符数量；arr2必须可以修改

	printf("%s\n", My_strcpy(arr2, arr1));

	return 0;
}

//模拟实现strcpy函数
char* My_strcpy(char* str_d, const char* str_o)
{
	char* ret = str_d;

	//assert(str_d != NULL);
	//assert(str_o != NULL);
	assert(str_d && str_o);  

	while (*str_d++ = *str_o++);
	//{
	//	*str_d++ = *str_o++;
	//}
	//*str_d = *str_o;  //加上 '\0' 结束标志位

	return ret;  //返回目标空间的起始地址
}

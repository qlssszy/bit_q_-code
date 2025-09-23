#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#define M 1

//条件编译
int main(void)
{
#if 0
	printf("hello word\n");
#endif
	printf("NOhello\n");

//多分支条件编译
#if 0
	printf("%s", "ads");
#elif 0
	printf("%s", "qwer");
#else 1
	printf("%s", "zxcv");
#endif

	//判断符号是否定义
#ifdef M
	printf("已定义");
#endif // M

#ifndef M
	printf("未定义");
#endif // !M



	return 0;
}

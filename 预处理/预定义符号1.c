#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

//多行定义
#define DEBUG_PRINTF printf("dmjskalidjioasdjiopasdjiopasdjoaipsdjasasldkasoldassdw%s",\
		__FILE__)// 多行的时候加上 \ 接续符号

int main(void)
{
	printf("%s\n", __FILE__);//打印当前编译的文件名
	printf("%d\n", __LINE__);//当前行号
	printf("%s\n", __DATE__);//编译的日期
	printf("%s\n", __TIME__);//编译的具体时间
	//printf("%s\n", __STDC__);

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <string.h>
#include <errno.h>  //该头文件包含了 errorn 这个全局变量

int main(void)
{
	//strerror函数的使用方法
	FILE* fp = fopen("data.txt", "r");  //打开文件失败时返回空指针
	if (!fp)
	{
		printf("打开失败，失败的原始是: %s\n", strerror(errno));
		perror("打开失败，失败的原始是");

		return 1; //打开文件失败时，终止程序运行
	}
	else
	{
		printf("打开成功\n");
		//......
		fclose(fp);
		fp = NULL;
	}

	return 0;
}

//打印一下0~10这些错误码对应的信息

int main(void)
{
	int i = 0;

	for (i = 0; i <= 10; i++) {
		printf("%s\n", strerror(i));
	}

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stdlib.h>

//void* malloc (size_t size)

int main(void)
{
	//动态内存空间，开辟的内存在堆区

	int* p = (int*)malloc(10*sizeof(int));
	//size_t a = 10;

	if (p)
	{
		perror("malloc");

		return 1;
	}
	int i = 0;
	for (i = 0; i < 10; i++)
	{
		*(p + i) = i + 1;
	}
	//释放申请空间,free和malloc必须成对使用
	free(p);  //将指针还给操作系统，此时P指针为野指针
	p = NULL;

	return 0;
}
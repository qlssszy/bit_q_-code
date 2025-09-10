#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stdlib.h>

//void* calloc (size_t num, size_t size);
int main(void)
{
	int* p = (int*)calloc(10, sizeof(int)); //该函数在开辟空间时，会初始化为0，malloc不会这样做

	if (p)
	{
		for (int i = 0; i < 10; i++)
		{
			printf("%d ", *(p + i));
		}
	}
	else
		perror("calloc");


	//调整空间   void* realloc (void* ptr, size_t size);
	//由两种情况：情况1
	//情况1 的时候，要扩展内存就直接原有内存之后直接追加空间，原来空间的数据不发生变化。
	//情况2
	/*当是情况2 的时候，原有空间之后没有足够多的空间时，扩展的方法是：在堆空间上另找一个合适大小
		的连续空间来使用。这样函数返回的是一个新的内存地址。*/
	int* ptr = realloc(p, 20 * sizeof(int));
	if (p)
		p = ptr;

	free(p);
	p = NULL;

	return 0;
}
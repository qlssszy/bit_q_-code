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
	free(p);
	p = NULL;

	return 0;
}
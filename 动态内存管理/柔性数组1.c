#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stdlib.h>


//柔性数组：C99中，在结构体中的最后一个元素允许是未知大小的数组，这就叫做『柔性数组』成员。
typedef struct
{
	int a;
	int arr[];  //未知大小数组，柔性数组
}st;

//struct st
//{
//	int a;
//	int arr[0];  //0也是未知，未知大小数组，柔性数组
//};


int main(void)
{
	//用malloc函数分配空间
	st* ps = (st*)malloc(sizeof(st) + 20 * sizeof(int));

	if (ps == NULL)
	{
		perror("malloc");

		return 1;
	}
	//使用柔性数组
	ps->a = 100;
	for (int i = 0; i < 20; i++)
	{
		ps->arr[i] = i + 1;
	}
	printf("%d\n", ps->a);

	//重新调整内存空间
	st* ptr = (st*)realloc(ps, sizeof( st) + 40 * sizeof(int));
	if (ptr == NULL)
		return 1;
	ps = ptr;
	ptr = NULL;
	//使用
	for (int i = 0; i < 40; i++)
	{
		printf("%d ", ps->arr[i]);
	}

	free(ps);
	ps = NULL;

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS 1

/*顺序表分为静态顺序表和动态顺序表*/

#include <stdio.h>
#include <stdbool.h>

#define MAXSIZE 100

typedef int SLDataType;

//静态顺序表
typedef struct
{
	SLDataType data[MAXSIZE];
	int length;
}SeqList;

/*静态顺序表的操作有：
* 1.初始化
* 2.增加元素
* 3.插入元素
* 4.删除元素
* 5.查找元素
* 6.遍历顺序表
*/

/*初始化*/
_Bool InitList(SeqList* L);

/*增加元素*/
_Bool AddElem(SeqList* L, SLDataType element);

/*插入元素
* 返回值等于0代表顺序表已满
* 返回值等于-1代表插入位置非法
* 返回值等于1代表插入成功
*/
int InsertElem(SeqList* L, int pos, SLDataType element);

/*删除元素*/
_Bool DeleElem(SeqList* L, int pos);

/*查找元素*/
bool SearchElem(SeqList* L, SLDataType element);

/*遍历整个顺序表*/
bool TravSeqList(SeqList* L);

int main(void)
{
	SeqList L;

	InitList(&L);

	// 测试增加元素
	printf("测试增加元素：\n");
	AddElem(&L, 10);
	AddElem(&L, 20);
	AddElem(&L, 30);
	TravSeqList(&L);

	// 测试插入元素
	printf("\n测试插入元素：\n");
	InsertElem(&L, 2, 15);  // 在第二个位置插入15
	TravSeqList(&L);

	// 测试查找元素
	printf("\n测试查找元素：\n");
	SearchElem(&L, 20);
	SearchElem(&L, 100);

	// 测试删除元素
	printf("\n测试删除元素：\n");
	DeleElem(&L, 3);  // 删除第三个元素
	TravSeqList(&L);

	return 0;
}

_Bool InitList(SeqList* L)
{
	for (int i = 0; i < MAXSIZE; i++)
	{
		L->data[i] = 0;
	}
	L->length = 0;

	return true;
}

_Bool AddElem(SeqList* L, SLDataType element)
{
	if (L->length < MAXSIZE) //判断插入位置是否合法
	{
		L->data[L->length] = element;
		L->length++;

		return true;
	}
	else
	{
		printf("顺序表已满，无法添加元素!\n");

		return false;
	}
		
}

int InsertElem(SeqList* L, int pos, SLDataType element)
{
	if (pos<1 || pos>L->length + 1)//可以在表尾插入
	{
		printf("非法位置\n");

		return -1;
	}
	if (L->length == MAXSIZE)
	{
		printf("顺序表已满\n");

		return 0;
	}
	for (int a = L->length; a > pos - 1; a--)
	{
		L->data[a] = L->data[a - 1];
	}
	L->data[pos-1] = element;
	L->length++;

	return 1;
}

_Bool DeleElem(SeqList* L, int pos)
{
	if (L->length == 0)
	{
		printf("这是个空表\n");

		return false;
	}
	if (pos >= 1 && pos <= L->length)
	{
		printf("删除的元素为：%d\n", L->data[pos - 1]);
		for (int a = pos; a < L->length; a++)
		{
			L->data[a - 1] = L->data[a];
		}
		L->length--;

		return true;
	}
	else
	{
		printf("删除位置非法！\n");

		return false;
	}

}

bool SearchElem(SeqList* L, SLDataType element)
{
	if (L->length == 0)
	{
		printf("这是个空表\n");

		return false;
	}
	for (int a = 0; a < L->length; a++)
	{
		if (L->data[a] == element)
		{
			printf("查找成功，该元素在表中的第%d个位置\n", a + 1);

			return true;
		}
	}

	printf("查找失败，该表中没有所要查找的元素!\n");

	return false;

}

bool TravSeqList(SeqList* L)
{
	if (L->length == 0)
	{
		printf("这是个空表\n");

		return false;
	}
	for (int a = 0; a < L->length; a++)
	{
		printf("%d ", L->data[a]);
	}
	putchar('\n');

	return true;
}
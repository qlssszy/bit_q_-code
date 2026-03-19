#define _CRT_SECURE_NO_WARNINGS 1

/*顺序表分为静态顺序表和动态顺序表*/

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define MAXSIZE 50

typedef int SLDataType;

//动态顺序表
typedef struct SeqList_Dyn
{
	SLDataType* data;	//数组名，首元素地址，按照数组访问规则遍历整个动态顺序表。顺序表是连续存储的
	int size;			//当前元素的个数，指的是当有多少个元素
	int capacity;		//当前容量大小,指的是能装多少个元素
}SeqList_Dyn;

/*顺序表的操作有：
* 1.初始化
* 2.扩容表
* 2.增加元素
* 3.插入元素
* 4.删除元素
* 5.查找元素
* 6.遍历顺序表
* 7.销毁表
*/

/*初始化*/
_Bool InitList(SeqList_Dyn* L);

/*扩容表*/
bool CheckCapacity(SeqList_Dyn* L);

/*增加元素*/
_Bool AddElem(SeqList_Dyn* L, SLDataType element);

/*插入元素
* 返回值等于0代表顺序表已满
* 返回值等于-1代表插入位置非法
* 返回值等于1代表插入成功
*/
int InsertElem(SeqList_Dyn* L, int pos, SLDataType element);

/*删除元素*/
_Bool DeleElem(SeqList_Dyn* L, int pos);

/*查找元素*/
bool SearchElem(SeqList_Dyn* L, SLDataType element);

/*遍历整个顺序表*/
bool TravSeqList(SeqList_Dyn* L);

/*销毁数据表*/
void DestroyList(SeqList_Dyn* L);

int main(void)
{
	SeqList_Dyn L;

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

_Bool InitList(SeqList_Dyn* L)
{
	L->data = (SLDataType*)calloc(MAXSIZE, sizeof(SLDataType));//已字节为单位分配内存，并全部初始化为0

	if (L->data == NULL)
	{
		printf("内存分配失败！\n");

		return false;
	}
	L->size = 0;
	L->capacity = MAXSIZE;

	return true;
}

bool CheckCapacity(SeqList_Dyn* L)
{
	if (L->size < L->capacity)
	{
		printf("容量足够！\n");

		return true;
	}
	int newcapacity = L->capacity * 2;
	SLDataType* newdata = (SLDataType*)realloc(L->data, sizeof(SLDataType) * newcapacity); //重新分配内存
	if (newdata == NULL)
	{
		printf("扩容失败!\n");

		return false;
	}
	L->data = newdata;
	L->capacity = newcapacity;
	printf("扩容成功，新的总容量为：%d", L->capacity);

	return true;
}

_Bool AddElem(SeqList_Dyn* L, SLDataType element)
{
	if (!CheckCapacity(L))
	{
		return false;
	}
	L->data[L->size] = element;
	L->size++;
	
	return true;
}

int InsertElem(SeqList_Dyn* L, int pos, SLDataType element)
{
	if (pos<1 || pos>L->size + 1) //判断插入位置；可以在表尾插入
	{
		printf("非法位置\n");

		return -1;
	}
	if (!CheckCapacity(L))
	{
		return 0;
	}
	for (int a = L->size; a >= pos; a--)
	{
		L->data[a] = L->data[a - 1];
	}
	L->data[pos - 1] = element;
	L->size++;

	return 1;
}

_Bool DeleElem(SeqList_Dyn* L, int pos)
{
	if (L->size == 0)
	{
		printf("这是个空表\n");

		return false;
	}
	if (pos >= 1 && pos <= L->size)
	{
		printf("删除的元素为：%d\n", L->data[pos - 1]);
		for (int a = pos; a < L->size; a++)
		{
			L->data[a - 1] = L->data[a];
		}
		L->size--;

		return true;
	}
	else
	{
		printf("删除位置非法！\n");

		return false;
	}

}

bool SearchElem(SeqList_Dyn* L, SLDataType element)
{
	if (L->size == 0)
	{
		printf("这是个空表\n");

		return false;
	}
	for (int a = 0; a < L->size; a++)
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

bool TravSeqList(SeqList_Dyn* L)
{
	if (L->size == 0)
	{
		printf("这是个空表\n");

		return false;
	}
	for (int a = 0; a < L->size; a++)
	{
		printf("%d ", L->data[a]);
	}
	putchar('\n');

	return true;
}

void DestroyList(SeqList_Dyn* L)
{
	if (L->data != NULL)
	{
		free(L->data); //将申请的内存释放掉 
		L->data = NULL;
	}
	L->size = 0;
	L->capacity = 0;
}
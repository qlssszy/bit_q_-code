#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef int TypeElem;

/*链表结点定义*/
typedef struct node
{
	TypeElem data;
	struct node* p;
}Node;

/*
	链表的操作有
* 1.初始化
* 2.头插法
* 3.尾插法
* 4.查找
* 5.删除元素
* 6.销毁链表
*/

bool Init_Link_List(Node** L);

bool Add_header(Node* L, TypeElem ele);

bool Add_end(Node* L, TypeElem ele);

Node* Find_end_Node(Node* L);

Node* Find_Node(Node* L, TypeElem ele);

bool Dele_Node(Node* L, TypeElem ele);

bool Des_List(Node** L);

void Print_List(Node* L);


int main(int argc, char* argv[])
{
	Node* L;

	// 测试初始化
	if (!Init_Link_List(&L))
	{
		printf("初始化失败\n");

		return 1;
	}

	// 测试头插法
	printf("头插法插入：10, 20, 30\n");
	Add_header(L, 10);
	Add_header(L, 20);
	Add_header(L, 30);
	Print_List(L);  // 应该输出：30 20 10

	// 测试尾插法
	printf("\n尾插法插入：40, 50\n");
	Add_end(L, 40);
	Add_end(L, 50);
	Print_List(L);  // 应该输出：30 20 10 40 50

	// 测试查找
	printf("\n查找元素20：\n");
	Node* found = Find_Node(L, 20);
	if (found) 
		printf("找到节点，数据：%d\n", found->data);

	// 测试删除
	printf("\n删除元素20：\n");
	Dele_Node(L, 20);
	Print_List(L);

	// 测试销毁
	Des_List(&L);
	printf("\n销毁后L = %p\n", L);
    

    return 0;
}

//函数有问题 再修改
bool Init_Link_List(Node** L)
{
	*L = (Node*)malloc(sizeof(Node));

	if ((*L) == NULL)
	{
		printf("内存分配失败！！\n");

		return false;
	}
	(*L)->data = 0;
	(*L)->p = NULL;

	return true;
}

bool Add_header(Node* L, TypeElem ele)
{
	Node* new_node = (Node*)malloc(sizeof(Node));

	if (new_node==NULL)
	{
		printf("内存分配失败！！\n");

		return false;
	}
	new_node->data = ele;
	new_node->p = L->p;
	L->p = new_node;

	return true;
}

Node* Find_end_Node(Node* L)
{
	if (L == NULL || L->p == NULL)
	{
		printf("这是一个空表！\n");

		return L;
	}

	Node* q = L->p;

	while (q->p) //找到最后一个节点;当遍历所有节点时用while(q)
		q = q->p;

	return q; //返回NULL
}

//尾插法
bool Add_end(Node* L, TypeElem ele)
{
	Node* end_node = Find_end_Node(L);
	Node* new_node = (Node*)malloc(sizeof(Node));

	if (new_node == NULL)
	{
		printf("内存分配失败！！\n");

		return false;
	}
	new_node->data = ele;
	new_node->p = NULL;
	end_node->p = new_node;

	return true;
}

Node* Find_Node(Node* L, TypeElem ele)
{
	if (L == NULL || L->p == NULL)
	{
		printf("该链表为空");

		return L;
	}

	Node* p = L->p;

	//while (!(new_node->data == ele))
	//	new_node = new_node->p;
	//if (!(new_node->p))
	//{
	//	printf("已找到该元素，该元素所在的节点地址为%p\n", new_node->p);
	//	rec_p = new_node->p;

	//	return 1;
	//}
	//else
	//{
	//	printf("查找失败，该链表中没有所要查找的元素！\n");

	//	return 0;
	//}

	while (p != NULL)
	{
		if (p->data == ele)
		{
			printf("找到元素 %d，节点地址：%p\n", ele, p);

			return p;  //返回的时堆内存的地址，这是合法的。不能返回栈内存的地址！
		}
		p = p->p;
	}

	printf("未找到元素 %d\n", ele);
	return NULL;
}

/*错误写法*/
//bool Dele_Node(Node* L, TypeElem ele)
//{
//	/*先查找所要删除的元素，如果查找成功则删除，查找失败则退出*/
//
//	if (!(L->p))
//	{
//		printf("该链表为空");
//
//		return false;
//	}
//
//	Node* del_node = NULL;
//	Node* q = L;
//
//	Find_Node(L, ele, del_node);
//
//	if (!del_node)
//	{
//		while (q->p != del_node)
//			q = q->p;
//		q->p = del_node->p;
//
//		printf("删除成功！\n");
//
//		return true;
//	}
//
//	printf("没有找到要删除的元素，删除失败\n");
//
//	return false;
//}

bool Dele_Node(Node* L, TypeElem ele)
{
	if (L == NULL || L->p == NULL)
	{
		printf("链表为空\n");
		return false;
	}

	// 找到待删除节点的前一个节点
	Node* prev = L;
	Node* curr = L->p;

	while (curr != NULL)
	{
		if (curr->data == ele)
		{
			prev->p = curr->p;  // 跳过要删除的节点
			free(curr);         // 释放内存
			printf("删除元素 %d 成功\n", ele);
			return true;
		}
		prev = curr;
		curr = curr->p;
	}

	printf("未找到要删除的元素 %d\n", ele);
	return false;
}

bool Des_List(Node** L)  // 使用二级指针，把头指针置NULL
{
	if (L == NULL || *L == NULL)
	{
		return false;
	}

	Node* p = (*L)->p;  // 第一个数据节点
	Node* temp;

	// 释放所有数据节点
	while (p != NULL)
	{
		temp = p->p;
		free(p); //把P所指向的那块地址释放掉，P作为指针变量本身还存在
		p = temp;
	}

	// 释放头节点
	free(*L);
	*L = NULL;  // 头指针置空，防止野指针

	printf("链表销毁成功\n");
	return true;
}

void Print_List(Node* L)
{
	if (L == NULL || L->p == NULL)
	{
		printf("链表为空\n");
		return;
	}

	Node* p = L->p;
	while (p != NULL)
	{
		printf("%d ", p->data);
		p = p->p;
	}
	printf("\n");
}
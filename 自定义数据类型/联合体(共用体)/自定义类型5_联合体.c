#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

//联合体的使用只能同时使用其中一个成员
typedef union   //所有成员公用一块内存，最大的那个成员类型。给联合体其中一个成员赋值，其他成员的值也跟着变化。
{
	char i;
	int c;
}un;

//联合的大小至少是最大成员的大小。
//当最大成员大小不是最大对齐数的整数倍的时候，就要对齐到最大对齐数的整数倍。
typedef union
{
	char arr[6];
	int a;
}us;

//联合体的使用场景
typedef struct 
{
	//公共属性
	int stock_number;//库存量
	double price; //定价
	int item_type;//商品类型

	//独占属性
	union {
		struct
		{
			char title[20];//书名
			char author[20];//作者
			int num_pages;//页数
		}book;
		struct
		{
			char design[30];//设计
		}mug;
		struct
		{
			char design[30];//设计
			int colors;//颜色
			int sizes;//尺寸
		}shirt;
	}item;
}gift_list;

int main(void)
{
	un n = { 0 };
	us s;
	gift_list g;
	g.item.book.num_pages = 30;
	n.i = 1;

	printf("%zd\n", sizeof(n));  //4
	printf("%zd\n", sizeof(s));  //8
	printf("%d", n.c);  //小端存储 

	return 0;
}
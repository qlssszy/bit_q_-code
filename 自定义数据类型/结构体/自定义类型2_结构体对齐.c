#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stddef.h>  //包含offsetof()

//结构体对齐，以空间换时间的做法
//首先得掌握结构体的对齐规则：
//		1. 结构体的第一个成员对齐到和结构体变量起始位置偏移量为0的地址处
//		2. 其他成员变量要对齐到某个数字（对齐数）的整数倍的地址处。
//		对齐数 = 编译器默认的一个对齐数 与 该成员变量大小的较小值。
	//	-VS 中默认的值为 8
	//	- Linux中 gcc 没有默认对齐数，对齐数就是成员自身的大小
	//3. 结构体总大小为最大对齐数（结构体中每个成员变量都有一个对齐数，所有对齐数中最大的）的
	//		整数倍。
	//4. 如果嵌套了结构体的情况，嵌套的结构体成员对齐到自己的成员中最大对齐数的整数倍处，结构
	//	体的整体大小就是所有最大对齐数（含嵌套结构体中成员的对齐数）的整数倍。

//VS环境下默认对齐数是8，可以更改
#pragma pack(1) //将对齐数改为1 

struct Book_one
{
	char c1;
	int a;
	char c2;
}b1;

#pragma pack()  //改回默认值

struct Book_two
{
	char c1;
	char c2;
	int a;
}b2;

int main(void)
{
	//使用offsetof可以查看结构体内的变量相对于结构体起始地址的偏移量
	printf("%zd\n", offsetof(struct Book_one, c1));  //0
	printf("%zd\n", offsetof(struct Book_one, a));   //4
	printf("%zd\n", offsetof(struct Book_one, c2));  //8

	printf("%zd\n", sizeof(b1));  //12
	printf("%zd\n", sizeof(b2));  //8

	return 0;
}
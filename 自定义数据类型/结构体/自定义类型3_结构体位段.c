#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//什么是位段
	//位段的声明和结构是类似的，有两个不同：
//1. 位段的成员必须是int、unsigned int 或signed int ，在C99中位段成员的类型也可以选择其他类型。
//2. 位段的成员名后边有一个冒号和一个数字。
struct A
{
	int _a : 2;
	int _b : 5;
	int _c : 10;
	int _d : 30;
};

//A就是一个位段类型。
//那位段A所占内存的大小是多少？


//4.2 位段的内存分配
//1. 位段的成员可以是int unsigned int signed int 或者是char 等类型
//2. 位段的空间上是按照需要以4个字节（ int ）或者1个字节（ char ）的方式来开辟的。
//3. 位段涉及很多不确定因素，位段是不跨平台的，注重可移植的程序应该避免使用位段。
//一个例子
struct S
{
	char a : 3;
	char b : 4;
	char c : 5;
	char d : 4;
};
int main(void)
{
	printf("%d\n", sizeof(struct A));

	return 0;
}

/*位段的几个成员共有同一个字节，这样有些成员的起始位置并不是某个字节的起始位置，那么这些位
置处是没有地址的。内存中每个字节分配一个地址，一个字节内部的bit位是没有地址的。
所以不能对位段的成员使用& 操作符，这样就不能使用scanf直接给位段的成员输入值，只能是先输入
放在一个变量中，然后赋值给位段的成员*/
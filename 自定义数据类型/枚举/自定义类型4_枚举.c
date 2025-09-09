#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

//内部成员类型值为常量
enum Day
{  
	mon,  //=0 成员默认从零开始，依次加1
	stu,
	fir,
};

enum Color//颜色
{
	RED = 2,
	GREEN = 4,
	BLUE = 8
};

int main(void)
{
	enum Day day = mon; //用枚举常量给枚举变量赋值

	printf("%d\n", day);  //0
	printf("%zd", sizeof(enum Day));   // 4 ？

	return 0;
}
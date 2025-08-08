#define _CRT_SECURE_NO_WARNINGS 1

#define NDEBUG
#include <stdio.h>
#include <assert.h>

int* test()
{
	int n = 100;

	return &n;  //不要传递局部变量的地址
}

//strlen()的模拟实现
size_t my_strlen(const char* s)
{
	size_t count = 0;
	assert(s);//assert(s != '\0');
	while (*s)
	{
		count++;
		s++;
	}

	return count;
}

//指针 - 指针 的前提是必须指向同一块区域 得出的结果是两个指针之间的元素个数绝对值
//使用指针前先判断下是不是为NULL。assert（）
int main(void)
{
	int a[10] = { 1,2,3,4,5,6,7,8,9,10 };
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", *(a + i));
	}
	int* p = test();  //不要传递局部变量的地址
	printf("%d", *p);

	return 0;
}
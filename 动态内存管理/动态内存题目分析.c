#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//第一题
//动态内存一定要记得释放
void GetMemory(char* p) //更该成二级指针 ，使用地址传递
{
	p = (char*)malloc(100);  //存在内存泄露，没有free
}
void Test(void)
{
	char* str = NULL;

	GetMemory(str);
	strcpy(str, "hello world"); //对NULL解引用，会报错
	printf(str); //也是正确的写法
}

//第二题
char* GetMemory(void)
{
	char p[] = "hello world";  //返回局部变量地址了 ，错误
	return p;
}
void Test(void)
{
	char* str = NULL;  

	str = GetMemory();  //接到的是野指针
	printf(str);  //打印错误
}

//第三题：没有释放内存，容易引起内存泄漏
void GetMemory(char** p, int num)
{
	*p = (char*)malloc(num);
}
void Test(void)
{
	char* str = NULL;

	GetMemory(&str, 100);
	strcpy(str, "hello");
	printf(str);
	//更改
	free(str);
	str = NULL;
}

//第四题
void Test(void)
{
	char* str = (char*)malloc(100);

	strcpy(str, "hello");
	free(str);  //没有置空 ，str变成野指针
	if (str != NULL)
	{
		strcpy(str, "world");  // 
		printf(str);
	}
}

int main(void)
{
	int* p = (int*)realloc(NULL, 40);  //realloc 也可以开辟空间，等同于malloc

	Test();

	return 0;
}
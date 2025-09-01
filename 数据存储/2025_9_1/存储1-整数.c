#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

int check_sys(void);

int main(void)
{
	//大端存储和小端存储
	/*
	* 其实超过一个字节的数据在内存中存储的时候，就有存储顺序的问题，按照不同的存储顺序，我们分
	为大端字节序存储和小端字节序存储，下面是具体的概念：
大端（存储）模式：
	是指数据的低位字节内容保存在内存的高地址处，而数据的高位字节内容，保存在内存的低地址处。
小端（存储）模式：
	是指数据的低位字节内容保存在内存的低地址处，而数据的高位字节内容，保存在内存的高地址处。
	*/

	int ret = check_sys();
	if (ret == 1)
	{
		printf("小端\n");
	}
	else
	{
		printf("大端\n");
	}

	return 0;
}

int check_sys(void)
{
	int i = 1; //补码形式存放在内存中，显示为十六进制：01 00 00 00
	return (*(char*)&i); //先对变量i取地址，然后强制转换为char* 类型，只指向一个字节。之后再解引用
}
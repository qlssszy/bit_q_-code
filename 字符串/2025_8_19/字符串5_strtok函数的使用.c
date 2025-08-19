#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <string.h>
//
//strtok函数用于分割字符串，有记忆功能
//1 sep参数指向一个字符串，定义了用作分隔符的字符集合
//2 第一个参数指定一个字符串，它包含了0个或者多个由sep字符串中一个或者多个分隔符分割的标记。
//3 strtok函数找到str中的下一个标记，并将其用 \0 结尾，返回一个指向这个标记的指针.（注：strtok函数会改变被操作的字符串，所以被strtok函数切分的字符串一般都是临时拷贝的内容并且可修改。）
//5 strtok函数的第一个参数不为NULL ，函数将找到str中第一个标记，strtok函数将保存它在字符串中的位置。
//6 strtok函数的第一个参数为NULL ，函数将在同一个字符串中被保存的位置开始，查找下一个标记。
//7 如果字符串中不存在更多的标记，则返回NULL 指针。

int main()
{
	char arr[] = "192.168.6.111";
	char buf[256] = { 0 };
	char* sep = ".";
	char* str = NULL;

	strcpy(buf, arr); //复制arr数组内容到buf数组中
	for (str = strtok(buf, sep); str != NULL; str = strtok(NULL, sep))
	{
		printf("%s\n", str);
	}

	return 0;
}
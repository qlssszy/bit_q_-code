#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

typedef struct
{
	char name[20];
	int age;
	float score;
}Student;

int main(void)
{
	Student s = { "wangwu", 23, 90.0f };
	Student tep = { 0 };
	char arr[100];

	//将s中的数据转换成字符串放入到arr中
	sprintf(arr, "%s %d %f", s.name, s.age, s.score);
	printf("%s\n", arr);

	//从字符串中提取格式化的数据存放在tep中，还原成一个结构体
	sscanf(arr,"%s %d %f", tep.name, &tep.age, &tep.score);
	printf("%s %d %f", tep.name, tep.age, tep.score);

	return 0;
}
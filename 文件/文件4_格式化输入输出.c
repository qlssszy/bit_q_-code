#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

//int fscanf ( FILE * stream, const char * format, ... );
//int fprintf ( FILE * stream, const char * format, ... );

typedef struct
{
	char name[20];
	int age;
	float score;
}Student;

int main(void)
{
	Student s = { "lisi", 18, 88.8 };
	Student t = { 0 };
	FILE* pf = fopen("test_file_data.txt", "r");

	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	//写文件
	int num = fprintf(pf, "%s, %d, %.1f", s.name, s.age, s.score);
	printf("%d", num);  //返回写入成功的字符总数

	//读文件
	fscanf(pf, "%s %d %f", t.name, &t.age, &t.score);
	printf("%s %d %.1f", t.name, t.age, t.score);
	fprintf(stdout, "%s %d %.1f", t.name, t.age, t.score);


	//FILE是文件流，stdin和stdout是标准输入输出流（键盘和屏幕）



	//关闭文件
	fclose(pf);
	pf = NULL;

	return 0;
}
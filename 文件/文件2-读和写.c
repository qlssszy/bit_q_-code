#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

int main(void)
{
	char* s1 = "hello world!";
	FILE* pf = fopen("test_file_data.txt", "r");

	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	//写文件
	//fputc('a', pf);
	//fputs("bcdefghigk\n", pf);
	//fputs(s1, pf);
	printf("%c", fgetc(pf));


	//FILE是文件流，stdin和stdout是标准输入输出流（键盘和屏幕）
	int ch = fgetc(stdin); //从键盘获取输入
	fputc(ch, stdout); //打印到屏幕上输出


	//关闭文件
	fclose(pf);
	pf = NULL;

	return 0;
}
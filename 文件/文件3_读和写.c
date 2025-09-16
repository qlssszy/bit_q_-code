#define _CRT_SECURE_NO_WARNINGS 1

#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

int main(void)
{
	char* s1 = "hello world!";
	char arr[20] = { 0 };
	FILE* pf = fopen("test_file_data.txt", "r");

	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	//int fputs ( const char * str, FILE * stream );
	//写文件
	//fputs("bcdefghigk\n", pf);  //写入字符串
	//fputs(s1, pf);
	printf("%s\n", fgets(arr, 10, pf));  //只能处理一行的数据，在遇到换行符的时候停止。自动补上'\0'


	//FILE是文件流，stdin和stdout是标准输入输出流（键盘和屏幕）
	fgets(arr, 20, stdin);
	fputs(arr, stdout);


	//关闭文件
	fclose(pf);
	pf = NULL;

	return 0;
}
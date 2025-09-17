#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

int main(void)
{
	FILE* pf = fopen("test_fseek.txt", "r");

	if (pf == NULL)
	{
		perror("fopen");

		return 1;
	}

	//读文件
	printf("%c\n", fgetc(pf));
	fseek(pf, 2, SEEK_CUR);//成功的话返回0
	printf("%d\n", ftell(pf));  //3  返回相较于文件起始位置的偏移量
	rewind(pf); //让文件指针回到起始位置
	printf("%c\n", fgetc(pf));
	printf("%c\n", fgetc(pf));
	printf("%c\n", fgetc(pf));
	printf("%c\n", fgetc(pf));
	printf("%c\n", fgetc(pf));
	printf("%c\n", fgetc(pf));
	printf("%c\n", fgetc(pf));
	if (fgetc(pf) == EOF) //文件读取结束
		printf("EOF");


	fclose(pf);
	pf = NULL;

	return 0;
}
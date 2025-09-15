#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

//FILE * fopen ( const char * filename, const char * mode );

int main(void)
{
	//1.打开文件
	//FILE* pf = fopen("C:\\Users\\11755\\Desktop\\test_file_data.txt.txt", "w");  //绝对路径写法
	
	//  .   表示当前路径
	//  ..  表示上一级路径
	//FILE* ps = fopen(".\\..\\test_file_data.txt", "w");
	FILE* pf = fopen("test_file_data.txt", "w");

	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//写文件

	//关闭文件
	fclose(pf);
	pf = NULL;

	return 0;
}









#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

//size_t fread ( void * ptr, size_t size, size_t count, FILE * stream );

typedef struct
{
	char name[20];
	int age;
	double score;
}S;

int main(void)
{
	S s1 = { "lishi",18,66.6 };
	S s2 = { 0 };
	FILE* pfo = fopen("test_file_data.txt", "rb");

	if (pfo == NULL)
	{
		perror("fopen");
		return 1;
	}

	//写文件
	//fwrite(&s1, sizeof(S), 1, pfo);
	fread(&s2, sizeof(S), 1, pfo);
	printf("%s\n", s2.name);
	printf("%d\n", s2.age);
	printf("%lf", s2.score);

	//关闭文件
	fclose(pfo);
	pfo = NULL;

	return 0;
}
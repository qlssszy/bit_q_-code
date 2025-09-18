#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

int main(void)
{
	FILE* pf_read = fopen("C:\\Users\\11755\\Desktop\\hxxt！！hadb.log", "r");

	if (pf_read == NULL)
	{
		perror("fopen");

		return 1;
	}
	FILE* pf_write = fopen("hxxt！！hadb_copy.log", "w");
	if (pf_read == NULL)
	{
		perror(fopen);
		pf_read = NULL;

		return 1;
	}
	int ch = 0;
	while ((ch = fgetc(pf_read) )!= EOF)
	{
		fputc(ch, pf_write);
	}
	fclose(pf_read);
	pf_read = NULL;
	fclose(pf_write);
	pf_write = NULL;

	return 0;
}
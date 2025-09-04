#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

struct Book
{
	char book_name[20];
	char author[20];
	float price;
	char id[18];
};

int main(void)
{
	struct Book b1 = { .author = "qinlu",.book_name = "ccyuyan",.id = "QL222",.price = 38.8 };

	printf("%f\n", b1.price);//浮点数在内存中有可能不能精确存储  eg：38.8  打印出来是38.799999

	return 0;
}

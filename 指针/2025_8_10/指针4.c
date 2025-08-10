#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>


/*
* 一维数组和二维数组传参，形参可以写成数组名的形式，也可以写成指针的形式
* 
*/
int main(void)
{
	int arr[5] = { 1,2,3,4,5 };
	int(*p)[5] = &arr;  //指向数组的指针

	int n = 10;
	int* p = &n;


	int arr2[3][5] = { {1,2,3,4,5},{2,3,4,5,6},{3,4,5,6,7} };

	printf("%p\n", arr2);
	printf("%p\n", arr2[0]);

	printf("%p\n", arr2[1]);  //第二行，第一个元素的地址
	printf("%d\n", arr2 + 1);  //首元素加1，指向第二行，第二行的地址。arr2+1=&arr2[1]。arr[1]是第二行的数组名，数组名又为首元素的地址。arr2+1 的类型为 int (*)[5]
	printf("%p\n", arr2[0]+1);  //第一行首元素地址加1，指向第一行数组的第二个元素
	

	for (int i = 0; i < 5; i++)
	{
		//printf("%d ", (*p)[i]);
		printf("%d ", *(arr+i));
	}

	return 0;
}
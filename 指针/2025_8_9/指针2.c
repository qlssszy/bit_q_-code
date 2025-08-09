#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main(void)
{
	//指针数组
	int arr1[] = { 1,2,3,4,5 };
	int arr2[] = { 2,3,4,5,6 };
	int arr3[] = { 3,4,5,6,7 };

	int* arr[] = { arr1, arr2, arr3 };

	//指针数组模拟二维数组
	for (int i = 0; i < 5; i++)
	{
		//printf("%d ", arr[0][i]);
		//printf("%d ", (*arr)[i]);
		//printf("%d ", *((*arr)+i));
		printf("%d ", *(*arr) + i);
	}

	return 0;
}
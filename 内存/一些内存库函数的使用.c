#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <string.h>
#include <assert.h>

//第三个参数为指定拷贝的字节数
void* My_memcpy(void* dst, const void* src, size_t count);

int main(void)
{
	int arr1[20] = { 1,2,3,4,5,6,7,8,9,10 };
	int arr2[20] = { 0 };
	int arr3[10] = { 1,2,3,4,5,6,7,8,9,10 };


	memset(arr2, 1, 1);  //设置内存，以字节为单位
	printf("%d", memcmp(arr1, arr2, 40));  //比较内存，以字节为单位
	memcpy(arr2, arr1 + 4, 20);  //C语言规定了memcpy不用于重叠区域的拷贝，但是在vs编译器下可以实现，vs提供的库函数牛逼些
	//C语言规定要拷贝重叠区域的内存块使用memmove函数
	memmove(arr3 + 1, arr3 + 3, 16);
	//My_memcpy(arr2, arr1 + 1, 16);  



	return 0;
}


void* My_memcpy(void* dst, const void* src, size_t count)
{
	void* ret = dst;
	assert(dst);
	assert(src);
	/*
	* copy from lower addresses to higher addresses
	*/
	while (count--)
	{
		*(char*)dst = *(char*)src; //以字节为单位进行拷贝，所以转换成了char*类型
		dst = (char*)dst + 1;
		src = (char*)src + 1;
	}
	return ret;
}
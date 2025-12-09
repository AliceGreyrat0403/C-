#define  _CRT_SECURE_NO_WARNINGS  1
#include<stdio.h>

int main()
{
	FILE* fp = fopen("log.txt", "w");	// w：目标文件不存在，会新建文件
	return 0;
}
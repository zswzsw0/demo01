#include<stdio.h>
int main() {
	int a, bai, shi, ge;
	scanf_s("%d", &a);
	bai = a / 100;
	ge = a % 10;
	shi = a / 10 % 10;
	printf("百位：%d 十位：%d 个位：%d", bai, shi, ge);
	return 0;


}
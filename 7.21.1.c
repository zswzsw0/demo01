#include<stdio.h>
int main() {
	int l;
	scanf_s("%d", &l);
	printf("%.2f", l * l - (l / 2.00) * (l/ 2.00) * 3.14);
	return 0;
}
#include<stdio.h>
int main() {
	int n, a;
	scanf_s("%d", &n);
	if (n >= 0 && n <= 10) a = n * 6;
	else if (n >= 11 && n <= 20) a = 60 + (n - 10) * 2;
	else a = 80 + (n - 20);
	printf("%d", a);
	return 0;
}
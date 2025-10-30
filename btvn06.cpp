#include <stdio.h>

int main() {
	int n,result=0,copy_number,char_number;
	printf("nhap so nguyen bat ki: ");
	scanf("%d", &n);
	copy_number = n;
	while (copy_number != 0) {
		int char_number = copy_number % 10;
		result = result * 10 + char_number;
		copy_number /= 10;
	}
	printf("%d la so dao nguoc cua %d", result,n);
	return 0;
}

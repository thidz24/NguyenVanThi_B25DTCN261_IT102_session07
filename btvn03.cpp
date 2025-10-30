#include <stdio.h>

int main() {
	int n,char_number,result = 0,copy_number;
	printf("nhap vao so nguyen bat ky: ");
	scanf("%d", &n);
	copy_number = n;
	while ( n != 0) {
		char_number = n % 10;
		result = result * 10 + char_number;
		n = n / 10;
	}
	
	if (result == copy_number){
		printf(" %d la doi xung", copy_number);
	} else {
		printf(" %d khong doi xung", copy_number);
	}
	
	
	return 0;
	
}

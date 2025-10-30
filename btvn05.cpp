#include <stdio.h>
#include <math.h>
int main() {
	int n,copy_number,result=0,char_number = 0;
	printf("nhap so nguyen bat ki: ");
	scanf("%d",&n);
	copy_number = n;
	while(copy_number != 0) {
		char_number++;
		copy_number /= 10;
	}
	copy_number = n;
	while(copy_number != 0) {
		int number = copy_number % 10;
		result += pow(number,char_number);
		copy_number /= 10;
	}
	if (result == n){
		printf("%d la so Amstrong", n);
	} else {
		printf("%d khong la so Amstrong", n);
	}
	return 0;
}

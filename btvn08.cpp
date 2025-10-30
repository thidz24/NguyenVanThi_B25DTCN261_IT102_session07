#include <stdio.h>

int main() {
	int n,x,copy_number,count = 0,char_number;
	printf("Nhap so nguyen duong bat ki: ");
	scanf("%d", &n);
	printf("nhap mot chu so x(0-9): ");
	scanf("%d", &x);
	if (n < 0 || x < 0 ){
		printf("vui long nhap lai"); 
	} 
	copy_number = n;
	while(n != 0) {
		char_number = n % 10;
		if (char_number == x){
		count++;}
		n /= 10; 
	} 
	printf("chu so %d xuat hien trong %d so lan la %d", x,copy_number,count);
	return 0; 
} 

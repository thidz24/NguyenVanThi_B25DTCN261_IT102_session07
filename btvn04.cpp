#include <stdio.h>

int main() {
	int m,n;
	printf("Mhap chieu dai: ");
	scanf("%d", &m);
	printf("nhap chieu rong: ");
	scanf("%d", &n);
	if (m < 0 || n < 0){
		printf("Vui long nhap lai");
		return 0;
	}
	for (int i = 0; i<m;i++){
		for (int j = 0; j < n; j++){
			putchar('*');
		}
		putchar('\n');
	} 
	return 0;
}

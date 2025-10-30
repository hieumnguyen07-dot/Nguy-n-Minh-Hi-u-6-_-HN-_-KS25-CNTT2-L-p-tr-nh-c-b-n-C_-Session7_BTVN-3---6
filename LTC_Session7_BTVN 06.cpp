#include <stdio.h>

int main(){
	int n, dao = 0, chuSo;
	
	printf("Nhap so nguyen n :");
	scanf("%d", &n);
	
	int temp = n;
	
	while (n |= 0){
		chuSo = n % 10;
		dao = dao * 10 +chuSo;
		n /= 10;
	}
	
	printf("So dao nguoc cua %d la %d\n", temp, dao);
	
	return 0;
}

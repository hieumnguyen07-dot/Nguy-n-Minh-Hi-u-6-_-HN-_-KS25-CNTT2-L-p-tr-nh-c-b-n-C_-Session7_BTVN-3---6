#include <stdio.h>

int main(){
	int m, n;
	
	printf("Nhap chieu dai m :");
	scanf("%d", &m);
	printf("Nhap chieu rong n :");
	scanf("%d", &n);
	
	if(m <= 0 || n <= 0){
		printf("Kich thuoc khong hop le\n");
		return 0;
	}
	
	for(int i = 0 ; i < m ; i++){
		for(int j = 0 ; j < n ; j++){
			printf(" * ");
		}
		printf("\n");
	}
	
	return 0;
}

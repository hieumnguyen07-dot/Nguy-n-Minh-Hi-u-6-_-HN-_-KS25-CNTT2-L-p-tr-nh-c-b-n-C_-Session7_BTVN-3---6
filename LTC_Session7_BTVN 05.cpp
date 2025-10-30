#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, soChuSo = 0, tong = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    temp = n;

    int dem = n;
    while (dem != 0) {
        soChuSo++;
        dem /= 10;
    }

    dem = n;
    while (dem != 0) {
        int chuSo = dem % 10;
        tong += pow(chuSo, soChuSo);
        dem /= 10;
    }

    if (tong == temp)
        printf("%d la so Armstrong\n", temp);
    else
        printf("%d khong phai la so Armstrong\n", temp);

    return 0;
}


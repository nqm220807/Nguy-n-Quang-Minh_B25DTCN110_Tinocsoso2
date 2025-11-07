
#include <stdio.h>

int main(void) {
    double x;
    double sum = 0.0;
    int count = 0;

    printf("Nhap cac so (nhap 0 de dung):\n");
    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        if (scanf("%lf", &x) != 1) {
            printf("Nhap khong hop le. Thoat.\n");
            return 1;
        }
        if (x == 0.0) break;
        sum += x;
        ++count;
    }

    printf("Tong: %.2f\n", sum);
    if (count > 0) {
        printf("Trung binh: %.2f\n", sum / count);
    } else {
        printf("Khong co so nao duoc nhap (ngoai 0).\n");
    }
    return 0;
}


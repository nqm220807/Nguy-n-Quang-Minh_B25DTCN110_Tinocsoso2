
#include <stdio.h>

int main(void) {
    int n;
    printf("Nhap so: ");
    if (scanf("%d", &n) != 1) {
        printf("Nhap khong hop le.\n");
        return 1;
    }

    if (n % 2 == 0) {
        printf("So %d la chan\n", n);
    } else {
        printf("So %d la le\n", n);
    }
    return 0;
}


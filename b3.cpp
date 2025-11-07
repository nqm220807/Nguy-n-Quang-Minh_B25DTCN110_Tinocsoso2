
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    printf("Nhap so luong phan tu trong day: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Nhap khong hop le.\n");
        return 1;
    }

    int *a = (int*)malloc(sizeof(int) * (n>0? n:1));
    if (a == NULL) {
        printf("Bo nho khong du.\n");
        return 1;
    }

    printf("Nhap cac so (cach nhau boi dau cach):\n");
    for (int i = 0; i < n; ++i) {
        scanf("%d", &a[i]);
    }

    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] % 2 != 0) sum += a[i];
    }

    printf("Tong cac so le trong day la: %lld\n", sum);
    free(a);
    return 0;
}


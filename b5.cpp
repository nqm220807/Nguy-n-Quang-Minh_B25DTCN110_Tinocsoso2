
#include <stdio.h>

int main(void) {
    int choice;
    double a, b;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang: ");
        if (scanf("%d", &choice) != 1) {
            printf("Nhap khong hop le. Thoat.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Nhap so thu nhat: "); scanf("%lf", &a);
                printf("Nhap so thu hai: "); scanf("%lf", &b);
                printf("Tong hai so la: %.2f\n", a + b);
                break;
            case 2:
                printf("Nhap so thu nhat: "); scanf("%lf", &a);
                printf("Nhap so thu hai: "); scanf("%lf", &b);
                printf("Hieu hai so la: %.2f\n", a - b);
                break;
            case 3:
                printf("Nhap so thu nhat: "); scanf("%lf", &a);
                printf("Nhap so thu hai: "); scanf("%lf", &b);
                printf("Tich hai so la: %.2f\n", a * b);
                break;
            case 4:
                printf("Chuong trinh ket thuc!\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon 1-4.\n");
        }
    } while (choice != 4);

    return 0;
}


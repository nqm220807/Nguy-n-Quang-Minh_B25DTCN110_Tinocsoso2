
#include <stdio.h>

int main(void) {
    int age;
    printf("Nhap tuoi: ");
    if (scanf("%d", &age) != 1 || age < 0) {
        printf("Gia tri tuoi khong hop le.\n");
        return 1;
    }

    if (age < 12) {
        printf("Tre em\n");
    } else if (age >= 13 && age <= 17) {
        printf("Thanh thieu nien\n");
    } else if (age >= 18 && age <= 59) {
        printf("Nguoi lon\n");
    } else { // age >= 60
        printf("Nguoi cao tuoi\n");
    }
    return 0;
}


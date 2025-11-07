
#include <stdio.h>
#include <string.h>

int main(void) {
    char name[100];
    int age;

    printf("Nhap ten: ");
    // d?c m?t dòng (k? c? có kho?ng tr?ng)
    if (fgets(name, sizeof(name), stdin) != NULL) {
        // lo?i b? ký t? '\n' n?u có
        name[strcspn(name, "\n")] = '\0';
    }

    printf("Nhap tuoi: ");
    if (scanf("%d", &age) != 1) {
        printf("Gia tri tuoi khong hop le.\n");
        return 1;
    }

    printf("Ten ban la %s, ban %d tuoi.\n", name, age);
    return 0;
}


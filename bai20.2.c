#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv;
    printf("Nhap ten: ");
    fgets(sv.name, sizeof(sv.name), stdin);
    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(sv.phoneNumber, sizeof(sv.phoneNumber), stdin);
    printf("Name: %s", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phone: %s", sv.phoneNumber);

    return 0;
}


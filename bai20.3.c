#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student a[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Sinh vien %d\n", i + 1);
        printf("Ten: ");
        getchar();
        fgets(a[i].name, sizeof(a[i].name), stdin);
        printf("Tuoi: ");
        scanf("%d", &a[i].age);
        printf("SDT: ");
        getchar();
        fgets(a[i].phoneNumber, sizeof(a[i].phoneNumber), stdin);
    }
    for (i = 0; i < 5; i++) {
        printf("SV %d:\n", i + 1);
        printf("Ten: %s", a[i].name);
        printf("Tuoi: %d\n", a[i].age);
        printf("SDT: %s", a[i].phoneNumber);
    }

    return 0;
}


#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv;
    strcpy(sv.name, "Nguyen Duong Khanh Linh");
    sv.age = 19;
    strcpy(sv.phoneNumber, "0386035096");
    printf("Thong tin sinh vien:\n");
    printf("Name: %s\n", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phone: %s\n", sv.phoneNumber);

    return 0;
}


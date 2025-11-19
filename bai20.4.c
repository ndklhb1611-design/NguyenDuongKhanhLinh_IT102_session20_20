#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student s[50];
    int i;
    for (i = 0; i < 5; i++) {
        s[i].id = i + 1;
        printf("Sinh vien %d\n", i + 1);
        printf("Ten: ");
        getchar();
        fgets(s[i].name, sizeof(s[i].name), stdin);
        printf("Tuoi: ");
        scanf("%d", &s[i].age);
        printf("SDT: ");
        getchar();
        fgets(s[i].phoneNumber, sizeof(s[i].phoneNumber), stdin);
    }
    
    for (i = 0; i < 5; i++) {
        printf("ID: %d\n", s[i].id);
        printf("Ten: %s", s[i].name);
        printf("Tuoi: %d\n", s[i].age);
        printf("SDT: %s", s[i].phoneNumber);
    }

    return 0;
}


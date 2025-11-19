#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

#define MAX_SIZE 50

Student studentList[MAX_SIZE] = {
    {45319, "Nguyen Van A", 20, "0901234567"},
    {53645, "Tran Thi B", 21, "0918765432"},
    {79724, "Le Van C", 23, "0923456789"},
    {43656, "Pham Thi D", 19, "0934567890"},
    {15464, "Hoang Van E", 18, "0467563564"}
};

int studentCount = 5;

void printStudentList() {
    printf("Danh Sach Sinh Vien Hien Tai (%d sinh vien)\n", studentCount);
    printf("%-5s %-20s %-5s %-15s\n", "ID", "Ten", "Tuoi", "SDT");
    for (int i = 0; i < studentCount; i++) {
        printf("%-5d %-20s %-5d %-15s\n", 
               studentList[i].id, 
               studentList[i].name, 
               studentList[i].age, 
               studentList[i].phoneNumber);
    }
}

void editStudentInfo() {
    int searchID;
    int found = 0; 
    printf("Nhap ID sinh vien can sua: ");
    scanf("%d", &searchID);
    for (int i = 0; i < studentCount; i++) {
        if (studentList[i].id == searchID) {
            found = 1;
            printf("Da tim thay sinh vien ID %d: %s, Tuoi: %d\n", 
                   studentList[i].id, 
                   studentList[i].name, 
                   studentList[i].age);               
            printf("Nhap ten moi (hien tai: %s): ", studentList[i].name);
            while(getchar() != '\n'); 
            fgets(studentList[i].name, 50, stdin);
            studentList[i].name[strcspn(studentList[i].name, "\n")] = 0;
            printf("Nhap tuoi moi (hien tai: %d): ", studentList[i].age);
            scanf("%d", &studentList[i].age);
            printf("Sua thong tin sinh vien thanh cong!\n");
            break; 
        }
    }
    
    if (!found) {
        printf("Khong tim thay sinh vien voi ID %d.\n", searchID);
    }
}

int main() {
    printStudentList();
    editStudentInfo();
    printStudentList();

    return 0;
}

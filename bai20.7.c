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
void deleteStudent() {
    int searchID;
    int foundIndex = -1; 
    printf("Nhap ID sinh vien can xoa: ");
    if (scanf("%d", &searchID) != 1) {
        printf("ID khong hop le. Vui long nhap so.\n");
        while(getchar() != '\n'); 
        return;
    }

    for (int i = 0; i < studentCount; i++) {
        if (studentList[i].id == searchID) {
            foundIndex = i;
            break; 
        }
    }

    if (foundIndex == -1) {
        printf("Khong tim thay sinh vien voi ID %d.\n", searchID);
    } else {
        printf("Tim thay sinh vien can xoa: ID %d, Ten: %s.\n", 
               studentList[foundIndex].id, 
               studentList[foundIndex].name);
        for (int i = foundIndex; i < studentCount - 1; i++) {
            studentList[i] = studentList[i + 1];
        }
        studentCount--;
        printf("Xoa sinh vien ID %d thanh cong!\n", searchID);
    }
}

int main() {
    printStudentList();
    deleteStudent();
    printStudentList();
    return 0;
}

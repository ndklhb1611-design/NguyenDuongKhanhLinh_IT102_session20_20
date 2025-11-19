#include <stdio.h>
#include <string.h>
#define MAX_SIZE 50

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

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

void insertStudent() {
    int insertPosition;
    Student newStudent;

    if (studentCount >= MAX_SIZE) {
        printf("Khong the them! Mang sinh vien da day (Max: %d).\n", MAX_SIZE);
        return;
    }

    printf("Nhap vi tri muon chen (tu 1 den %d): ", studentCount + 1);
    if (scanf("%d", &insertPosition) != 1) {
        printf("Vi tri khong hop le. Vui long nhap so.\n");
        while(getchar() != '\n'); 
        return;
    }
    int indexToInsert = insertPosition - 1; 
    if (indexToInsert < 0 || indexToInsert > studentCount) {
        printf("Vi tri chen khong hop le. Vui long nhap vi tri trong pham vi (1 den %d).\n", studentCount + 1);
        while(getchar() != '\n'); 
        return;
    }

    printf("Nhap ID sinh vien: ");
    scanf("%d", &newStudent.id);
    printf("Nhap Ten sinh vien: ");
    while(getchar() != '\n'); 
    fgets(newStudent.name, 50, stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0;
    printf("Nhap Tuoi sinh vien: ");
    scanf("%d", &newStudent.age);
    printf("Nhap So dien thoai: ");
    scanf("%s", newStudent.phoneNumber);
    
    for (int i = studentCount; i > indexToInsert; i--) {
        studentList[i] = studentList[i - 1]; 
    }
    
    studentList[indexToInsert] = newStudent;
    studentCount++;
    printf("Chen sinh vien thanh cong vao vi tri %d!\n", insertPosition);
}

int main() {
    printStudentList();
    insertStudent();
    printStudentList();
    return 0;
}

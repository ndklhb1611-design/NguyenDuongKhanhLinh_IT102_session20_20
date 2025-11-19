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
void addStudent() {
    if (studentCount >= MAX_SIZE) {
        printf("Khong the them! Mang sinh vien da day (Max: %d).\n", MAX_SIZE);
        return;
    }
    
printf("Nhap ID sinh vien: ");
    scanf("%d", &studentList[studentCount].id);
    printf("Nhap Ten sinh vien: ");
    while(getchar() != '\n'); 
    fgets(studentList[studentCount].name, 50, stdin);
    studentList[studentCount].name[strcspn(studentList[studentCount].name, "\n")] = 0;
    printf("Nhap Tuoi sinh vien: ");
    scanf("%d", &studentList[studentCount].age);
    printf("Nhap So dien thoai: ");
    scanf("%s", studentList[studentCount].phoneNumber);
    studentCount++;
    printf("Them sinh vien moi thanh cong!\n");
}

int main() {
    printStudentList();
    addStudent();
    printStudentList();
    return 0;
}

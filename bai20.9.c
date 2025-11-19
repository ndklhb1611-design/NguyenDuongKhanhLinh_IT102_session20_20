#include <stdio.h>
#include <string.h>
#include <stdlib.h> 
#define MAX_SIZE 100

typedef struct {
    int id;
    char name[50];
    float price;
} Dish;

Dish menu[MAX_SIZE] = {
    {1, "Pho Bo", 45.00},
    {2, "Com Ga", 35.50},
    {3, "Banh Mi", 20.00},
    {4, "Bun Cha", 50.00},
    {5, "Ca Phe", 25.00}
};

int currentSize = 5;

void printMenu();
void displayDishes();
void insertDish();
void editDish();
void deleteDish();
void sortDishes();
void searchDishes();
int comparePriceDesc(const void *a, const void *b);
int comparePriceAsc(const void *a, const void *b);
int linearSearch(const char *searchName);
int binarySearch(const char *searchName);
void clearInputBuffer();

void clearInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void displayDishes() {
    printf("MENU MON AN HIEN TAI (%d mon) \n", currentSize);
    if (currentSize == 0) {
        printf("Menu dang trong.\n");
        return;
    }
    for (int i = 0; i < currentSize; i++) {
        printf("%d. ID: %d, Name: %s, Price: %.2f\n", 
               i + 1, 
               menu[i].id, 
               menu[i].name, 
               menu[i].price);
    }
}

void insertDish() {
    int position;
    Dish newDish;

    if (currentSize >= MAX_SIZE) {
        printf("Khong the them! Menu da day (Max: %d).\n", MAX_SIZE);
        return;
    }

    printf("Nhap vi tri muon chen (tu 1 den %d): ", currentSize + 1);
    if (scanf("%d", &position) != 1) {
        printf("=> LOI: Vi tri khong hop le.\n");
        clearInputBuffer();
        return;
    }
    
    int index = position - 1; 
    if (index < 0 || index > currentSize) {
        printf("Vi tri chen khong hop le.\n");
        clearInputBuffer();
        return;
    }

    printf("Nhap ID: ");
    scanf("%d", &newDish.id);    
    printf("Nhap Ten mon: ");
    clearInputBuffer(); 
    fgets(newDish.name, 50, stdin);
    newDish.name[strcspn(newDish.name, "\n")] = 0;
    printf("Nhap Gia (price): ");
    scanf("%f", &newDish.price);
    for (int i = currentSize; i > index; i--) {
        menu[i] = menu[i - 1]; 
    }
    menu[index] = newDish;
    currentSize++;
    printf("Chen mon an thanh cong vao vi tri %d!\n", position);
    displayDishes();
}

void editDish() {
    int position;
    printf("Nhap vi tri mon an can sua (tu 1 den %d): ", currentSize);
    if (scanf("%d", &position) != 1) {
        printf("Vi tri khong hop le.\n");
        clearInputBuffer();
        return;
    }
    
    int index = position - 1;
    if (index < 0 || index >= currentSize) {
        printf("Vi tri sua khong hop le.\n");
        clearInputBuffer();
        return;
    }

    printf("Mon an hien tai: ID: %d, Name: %s, Price: %.2f\n", 
           menu[index].id, menu[index].name, menu[index].price);
    printf("Nhap ID moi (Hien tai: %d): ", menu[index].id);
    scanf("%d", &menu[index].id);
    printf("Nhap Ten mon moi (Hien tai: %s): ", menu[index].name);
    clearInputBuffer(); 
    fgets(menu[index].name, 50, stdin);
    menu[index].name[strcspn(menu[index].name, "\n")] = 0;
    printf("Nhap Gia moi (Hien tai: %.2f): ", menu[index].price);
    scanf("%f", &menu[index].price);
    printf("Sua thong tin mon an thanh cong!\n");
    displayDishes();
}

void deleteDish() {
    int position;

    if (currentSize == 0) {
        printf("Menu dang trong. Khong co gi de xoa.\n");
        return;
    }

    printf("Nhap vi tri mon an can xoa (tu 1 den %d): ", currentSize);
    if (scanf("%d", &position) != 1) {
        printf("Vi tri khong hop le.\n");
        clearInputBuffer();
        return;
    }
    
    int index = position - 1;
    if (index < 0 || index >= currentSize) {
        printf("Vi tri xoa khong hop le.\n");
        clearInputBuffer();
        return;
    }

    printf("Mon an se bi xoa: ID: %d, Name: %s, Price: %.2f\n", 
           menu[index].id, menu[index].name, menu[index].price);
           
    for (int i = index; i < currentSize - 1; i++) {
        menu[i] = menu[i + 1];
    }
    
    currentSize--;
    printf("Xoa mon an thanh cong!\n");
    displayDishes();
}

void sortDishes() {
    int choice;
    do {
        printf("\n--- MENU SAP XEP ---\n");
        printf("a. Giam dan theo price\n");
        printf("b. Tang dan theo price\n");
        printf("c. Quay lai Menu chinh\n");
        printf("Chon chuc nang: ");
        
        char input[10];
        scanf("%s", input);
        
        if (strlen(input) != 1) {
            choice = 0;
        } else {
            choice = input[0];
        }

        switch (choice) {
            case 'a':
            case 'A':
                qsort(menu, currentSize, sizeof(Dish), comparePriceDesc);
                printf("Menu da sap xep giam dan theo Price!\n");
                displayDishes();
                break;
            case 'b':
            case 'B':
                qsort(menu, currentSize, sizeof(Dish), comparePriceAsc);
                printf("Menu da sap xep tang dan theo Price!\n");
                displayDishes();
                break;
            case 'c':
            case 'C':
                printf("Quay lai Menu chinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
                break;
        }
        clearInputBuffer();
    } while (choice != 'c' && choice != 'C');
}

int comparePriceDesc(const void *a, const void *b) {
    float priceA = ((Dish*)a)->price;
    float priceB = ((Dish*)b)->price;
    if (priceA < priceB) return 1;
    if (priceA > priceB) return -1;
    return 0;
}

int comparePriceAsc(const void *a, const void *b) {
    float priceA = ((Dish*)a)->price;
    float priceB = ((Dish*)b)->price;
    if (priceA > priceB) return 1;
    if (priceA < priceB) return -1;
    return 0;
}

void searchDishes() {
    int choice;
    char searchName[50];
    int resultIndex;

    printf("\n--- MENU TIM KIEM ---\n");
    printf("a. Tim kiem tuyen tinh\n");
    printf("b. Tim kiem nhi phan\n");
    printf("c. Quay lai Menu chinh\n");
    printf("Chon chuc nang: ");

    char input[10];
    scanf("%s", input);
    clearInputBuffer();
    
    if (strlen(input) != 1) {
        choice = 0;
    } else {
        choice = input[0];
    }
    
    if (choice != 'c' && choice != 'C') {
        printf("Nhap Ten mon an can tim: ");
        fgets(searchName, 50, stdin);
        searchName[strcspn(searchName, "\n")] = 0;
    }

    switch (choice) {
        case 'a':
        case 'A':
            resultIndex = linearSearch(searchName);
            break;
        case 'b':
        case 'B':
            printf("\nLuu y: Tim kiem nhi phan chi hieu qua khi du lieu da duoc sap xep theo truong tim kiem.\n");
            resultIndex = binarySearch(searchName);
            break;
        case 'c':
        case 'C':
            printf("Quay lai Menu chinh.\n");
            return;
        default:
            printf("Lua chon khong hop le. Quay lai Menu chinh.\n");
            return;
    }

    if (resultIndex != -1) {
        printf("Tim thay mon an tai vi tri %d!\n", resultIndex + 1);
        printf("ID: %d, Name: %s, Price: %.2f\n", 
               menu[resultIndex].id, menu[resultIndex].name, menu[resultIndex].price);
    } else {
        printf("Khong tim thay mon an '%s'.\n", searchName);
    }
}

int linearSearch(const char *searchName) {
    for (int i = 0; i < currentSize; i++) {
        if (strcasecmp(menu[i].name, searchName) == 0) {
            return i; 
        }
    }
    return -1; 
}

int binarySearch(const char *searchName) {
    int low = 0;
    int high = currentSize - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        int cmp = strcasecmp(menu[mid].name, searchName);

        if (cmp == 0) {
            return mid; 
        } else if (cmp < 0) {
            low = mid + 1; 
        } else {
            high = mid - 1; 
        }
    }
    return -1;
}

void printMenu() {
    int choice;

    do {
        printf("\n================= MENU CHINH =================\n");
        printf("1. In ra gia tri cac phan tu co trong menu\n");
        printf("2. Them mot phan tu vao vi tri chi dinh (Chen)\n");
        printf("3. Sua mot phan tu o vi tri chi dinh\n");
        printf("4. Xoa mot phan tu o vi tri chi dinh\n");
        printf("5. Sap xep cac phan tu (Giam/Tang dan theo Price)\n");
        printf("6. Tim kiem phan tu theo name (Tuyen tinh/Nhi phan)\n");
        printf("7. Thoat\n");
        printf("==============================================\n");
        printf("Vui long chon chuc nang: ");

        if (scanf("%d", &choice) != 1) {
            choice = 0; 
            clearInputBuffer();
        }

        switch (choice) {
            case 1:
                displayDishes();
                break;
            case 2:
                insertDish();
                break;
            case 3:
                editDish();
                break;
            case 4:
                deleteDish();
                break;
            case 5:
                sortDishes();
                break;
            case 6:
                searchDishes();
                break;
            case 7:
                printf("Chuong trinh ket thuc.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai (1-7).\n");
                break;
        }
    } while (choice != 7);
}

int main() {
    printMenu();
    return 0;
}

#include <stdio.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student students[50];   
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar();               
    for (int i = 0; i < n; i++) {
        printf("\n--- Nhap thong tin sinh vien %d ---\n", i + 1);
        students[i].id = i + 1;   
        printf("Ten: ");
        getchar(); 
        fgets(students[i].name, sizeof(students[i].name), stdin);
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        getchar(); 
        printf("SDT: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
    }
    printf("\n ---Thong tin sinh vien ---\n");
    for (int i = 0; i <n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s", students[i].phoneNumber);
    }
    return 0;
}


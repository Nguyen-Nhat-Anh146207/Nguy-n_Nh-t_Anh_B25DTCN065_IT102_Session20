#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student students[50];
    int n;
    printf("Nhap so luong sinh vien : ");
    scanf("%d", &n);
    getchar(); 
    for (int i = 0; i < n; i++) {
        students[i].id = i + 1;
        printf("\nNhap thong tin sinh vien %d:\n", i + 1);
        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        getchar();
        printf("SDT: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
    }
    int count = n;
    printf("\n=== Them sinh vien moi ===\n");
    students[count].id = count + 1;
    getchar(); 
    printf("Nhap ten: ");
    fgets(students[count].name, sizeof(students[count].name), stdin);
    printf("Nhap tuoi: ");
    scanf("%d", &students[count].age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(students[count].phoneNumber, sizeof(students[count].phoneNumber), stdin);
    count++; 
    printf("\n=== Danh sach sinh vien sau khi them moi ===\n");
    for (int i = 0; i < count; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s", students[i].phoneNumber);
    }
    return 0;
}


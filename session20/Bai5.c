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
    printf("Nhap so luong sinh vien: ");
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
    int searchId;
    int found = -1;
    printf("\nNhap id sinh vien can sua: ");
    scanf("%d", &searchId);
    getchar();
    for (int i = 0; i < n; i++) {
        if (students[i].id == searchId) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", searchId);
    } else {
        printf("\n--- Sua thong tin sinh vien id = %d ---\n", searchId);

        printf("Nhap ten moi: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        printf("Nhap tuoi moi: ");
        scanf("%d", &students[found].age);
    }
    printf("\n=== Danh sach sinh vien sau khi chinh sua ===\n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s", students[i].phoneNumber);
    }
    return 0;
}


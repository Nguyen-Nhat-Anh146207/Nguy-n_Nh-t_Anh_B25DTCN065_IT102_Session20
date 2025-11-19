#include<stdio.h>
	struct Student {
    	char name[50];
    	int age;
    	char phoneNumber[20];
};
	int main(){
	struct Student student1 ;
		printf("Ten cua ban :");
		fgets( student1 .name, sizeof( student1 .name), stdin);
		printf("Tuoi :");
		scanf("%d", &student1.age);
		getchar(); 
		printf("SDT :");
		fgets( student1 .phoneNumber, sizeof( student1 .phoneNumber), stdin);
	printf("Thong tin sinh vien:\n");
    printf("Name: %s\n",  student1 .name);
    printf("Age: %d\n", student1.age);
    printf("sdt : %s\n", student1 .phoneNumber);
		
	return 0;
}

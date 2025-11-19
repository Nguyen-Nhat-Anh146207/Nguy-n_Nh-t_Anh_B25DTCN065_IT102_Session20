#include<stdio.h>
	
	struct Student {
    	char name[50];
    	int age;
	char phoneNumber[20];
};

	int main(){
		
	struct Student student1 ={"nguyen van A",17,"0123454576"};

	printf("Thong tin sinh vien:\n");
    printf("Name: %s\n",  student1 .name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s\n", student1 .phoneNumber);
		
		return 0;
	}

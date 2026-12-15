#include<stdio.h>

struct student_details{
	char name[50];
	char address[50];
	int marks;
};

int main(){
	struct student_details s1={"Ram", "Thailand", 98};
	struct student_details s2={"Hari", "Bangkok", 67};
	struct student_details s3={"Amrit", "Bhutan", 99};

	struct student_details students[5]={
	{"Sita", "Janakpur", 100},
	{"Sallu", "FarmHouse", 69},
	{"Raju", "Hydrabad", 78},
	{"Thomas", "USA", 76},
	{"Chandu", "Chandanichowk", 43} };

	printf("----Ram Details---\n");
	printf("Name: %s\n", s1.name);
	printf("Address: %s\n", s1.address);
	printf("marks: %d\n", s1.marks);

	for (int i = 0; i < 5; i++) {
        	printf("Student %d:\n", i + 1);
        	printf("Name: %s\n", students[i].name);
        	printf("Address: %s\n", students[i].address);
        	printf("Marks: %d\n", students[i].marks);
        	printf("----------------------\n");
	}

	return 0;

}

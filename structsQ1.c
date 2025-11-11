#include <stdio.h>
#include <string.h>

struct Student {
char names[50];
int roll_number;
float marks;

};

int main() {

int n;
int i;

printf("Enter number of students: ");
scanf("%d", &n);

struct Student s1[n];

for(i = 0; i < n; i++) {
	printf("\nEnter details for student %d:\n", i + 1);
	printf("Name: ");
	scanf("%s", s1[i].names);

	printf("Roll number: ");
	scanf("%d", &s1[i].roll_number);

	printf("Marks: ");
	scanf("%f", &s1[i].marks);
}

printf("\nStudent Details:\n");
for(i = 0; i < n; i++) {
	printf("Student %d:\n", i + 1);
	printf("Name: %s\n", s1[i].names);
	printf("Roll number: %d\n", s1[i].roll_number);
	printf("Marks: %.3f\n\n", s1[i].marks);
}

return 0;
}

#include <stdio.h>
#include <string.h>

// Function to display student details
void displayStudent(int roll_no, char name[], float marks) {

    printf("\n--- Student Details ---\n");

    printf("Roll Number: %d\n", roll_no);
    printf("Name       : %s\n", name);
    printf("Marks      : %.2f\n", marks);
}

// Structure definition
struct Student {

    int roll_no;
    char name[50];
    float marks;
};

int main() {

    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);

    getchar();

    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);

    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    displayStudent(s.roll_no, s.name, s.marks);

    return 0;
}














// Algorithm (for Student and Employee Examples): 

// Student: 
// 1.Define a structure Student with roll_no, name, and marks. 
// 2.Declare a function displayStudent() that takes 3 parameters. 
// 3.In main(), read values from user and call the function with structure members. 
// 4.Display the values inside the function. 

// Employee: 
// 1.Define a structure Employee with name, id, and salary. 
// 2.Declare a function displayEmployee() that takes 3 parameters. 
// 3.In main(), read values and call the function. 
// 4.Display employee details inside the function. 
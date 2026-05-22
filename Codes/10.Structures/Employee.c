#include <stdio.h>
#include <string.h>

// Function to display employee details
void displayEmployee(char name[], int id, float salary) {

    printf("\n--- Employee Details ---\n");

    printf("Name   : %s\n", name);
    printf("ID     : %d\n", id);
    printf("Salary : %.2f\n", salary);
}

// Structure definition
struct Employee {

    char name[50];
    int id;
    float salary;
};

int main() {

    struct Employee emp;

    printf("Enter Employee Name: ");

    fgets(emp.name, sizeof(emp.name), stdin);

    emp.name[strcspn(emp.name, "\n")] = '\0';

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Salary: ");
    scanf("%f", &emp.salary);

    displayEmployee(emp.name, emp.id, emp.salary);

    return 0;
}
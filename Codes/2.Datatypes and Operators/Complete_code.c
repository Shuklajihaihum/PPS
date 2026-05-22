// Problem Statement 1: Input marks of a student and print “Pass” if marks >= 40 using
// logical and relational operators.


#include <stdio.h>

int main() {

    int marks;
    int a, b;

    // Pass or Fail Program
    printf("Enter marks of the student: ");
    scanf("%d", &marks);

    if((marks >= 40) && (marks <= 100)) {
        printf("Pass\n");
    } else {
        printf("Fail\n");
    }

    // Increment, Decrement and Conditional Operator
    //Problem 2 :Write a program to demonstrate the increment, decrement, and
    //           conditional operators on two integers
    printf("\nEnter first integer (a): ");
    scanf("%d", &a);

    printf("Enter second integer (b): ");
    scanf("%d", &b);

    printf("\nBefore increment: a = %d\n", a);
    a++;
    printf("After increment: a = %d\n", a);

    printf("\nBefore decrement: b = %d\n", b);
    b--;
    printf("After decrement: b = %d\n", b);

    int max = (a > b) ? a : b;

    printf("Greater number is: %d\n", max);

    return 0;
}
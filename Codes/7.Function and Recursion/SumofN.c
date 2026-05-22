// 1. Write a program to find the sum of natural numbers up to n using recursion.


#include <stdio.h>

// Recursive function
int sum(int n) {

    if(n == 0)
        return 0;

    else
        return n + sum(n - 1);
}

int main() {

    int n;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if(n < 0) {

        printf("Please enter a positive number.\n");
    }
    else {

        int result = sum(n);

        printf("Sum of natural numbers up to %d is: %d\n",
               n, result);
    }

    return 0;
}













// Write a program to find the sum of natural numbers up to ‘n’ using recursion.
// 1. Start
// 2. Define a recursive function sum(n)
// a. If n == 0, return 0 (Base Case)
// b. Else, return n + sum(n - 1) (Recursive Case)
// 3. In the main() function:
// a. Take input n from the user
// b. Call the function sum(n)
// c. Display the result
// 4. End
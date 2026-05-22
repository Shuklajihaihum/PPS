// Write a program to find the square of any number using function

#include <stdio.h>

// Function to calculate square
int square(int num) {

    return num * num;
}

int main() {

    int n, result;

    printf("Enter any number: ");
    scanf("%d", &n);

    result = square(n);

    printf("Square of %d is %d\n", n, result);

    return 0;
}










// 1.start
// 2. Declare a Fuction square(int n) that return the square of number.
// 3. In the Main() function
//   a.Declare variables n and result.
//   b. Prompt the user to enter a number
//   c. Read the value and store in n.
//   d. Call the function square(n) and Store the result
//   e. Display the result.
// 4.END
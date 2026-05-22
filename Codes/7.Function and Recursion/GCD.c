// 2. Write a program to find the GCD of two numbers using recursive function

#include <stdio.h>

// Recursive function to calculate GCD
int gcd(int a, int b) {

    if(b == 0)
        return a;

    else
        return gcd(b, a % b);
}

int main() {

    int num1, num2;

    printf("Enter two integers: ");
    scanf("%d%d", &num1, &num2);

    int result = gcd(num1, num2);

    printf("GCD of %d and %d is: %d\n",
           num1, num2, result);

    return 0;
}











// Write a program to find the GCD of two numbers using recursive function Start
// 1. Start
// 2. Define a recursive function gcd(a, b)
// a. If b == 0, return a (Base Case)
// b. Else, return gcd(b, a % b) (Recursive Case)
// 3. In the main() function:
// a. Input two numbers a and b from the user
// b. Call gcd(a, b) and store the result
// 4. Display the result
// 5. End
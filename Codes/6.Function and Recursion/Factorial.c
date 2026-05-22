#include <stdio.h>

// Function to calculate factorial
int factorial(int n) {

    int fact = 1;

    for(int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int main() {

    int n, result;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if(n < 0) {

        printf("Factorial is not defined for negative numbers.\n");
    }
    else {

        result = factorial(n);

        printf("Factorial of %d is %d\n", n, result);
    }

    return 0;
}









// 1.start
// 2. Declare a Fuction factorial(int n) to compute the factorial
// 3. In the Main() function
//   a.Declare variables n and result.
//   b. Prompt the user to enter Positive number
//   c. Read the value of n.
//   d. Call the function(n) and Storethe result
//   e. Display the result.
// 4. In the Factorial() function:
//   a. Intialize fact=1
//   b.Loop form i=1  to n.
//   c.Multiply fact by i in each iteration
//   d.Return fact
// 5.END
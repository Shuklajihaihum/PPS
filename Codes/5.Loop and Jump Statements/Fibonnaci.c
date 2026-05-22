#include <stdio.h>

int main() {

    int n, a = 0, b = 1, c;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series:\n");

    for(int i = 1; i <= n; i++) {

        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}













// Algorithm: Fibonacci Series Program
// Start
// Declare integer variables n, a = 0, b = 1, and c
// Input the number of terms n from the user
// Display "Fibonacci Series"
// Repeat the following steps from i = 1 to n:
// Print the value of a
// Calculate c = a + b
// Assign a = b
// Assign b = c
// Stop
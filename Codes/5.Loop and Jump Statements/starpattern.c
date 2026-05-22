#include <stdio.h>

int main() {

    int i = 1, j, n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    while(i <= n) {

        j = 1;

        while(j <= i) {

            printf("* ");
            j++;
        }

        printf("\n");
        i++;
    }

    return 0;
}











// Write a program to print a pattern using nested while loops.
// 1. Start
// 2. Input the number of rows n
// 3. Initialize outer loop variable i = 1
// 4. IWhile i <= n:
// 5. Initialize inner loop variable j = 1
// 6. While j <= i:
// 7. Print *
// 8. Increment
// 9. Print a newline
// 10. Increment i
// 11. End

#include <stdio.h>

int main() {

    int num;

    printf("Enter numbers (13 to stop):\n");

    while(1) {

        scanf("%d", &num);

        if(num == 13) {

            printf("13 entered. Loop terminated.\n");
            break;
        }

        printf("You entered: %d\n", num);
    }

    return 0;
}











// Write a program to demonstrate break in a loop when the number 13 is entered (terminate loop
// early).
// 1. Start
// 2. Loop to continuously read numbers from the user
// 3. For each input:
// 4. If the number is 13, use break to exit the loop
// 5. Else, print the number
// 6. End the program after breaking from the loop.
// Write a program to accept two 3x3 matrices from the user, compute their sum, and display the
// resulting matrix

#include <stdio.h>

int main() {

    int A[3][3], B[3][3], C[3][3];
    int i, j;

    printf("Enter elements for first 3x3 matrix:\n");

    for(i = 0; i < 3; i++) {

        for(j = 0; j < 3; j++) {

            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements for second 3x3 matrix:\n");

    for(i = 0; i < 3; i++) {

        for(j = 0; j < 3; j++) {

            scanf("%d", &B[i][j]);
        }
    }

    // Matrix Addition
    for(i = 0; i < 3; i++) {

        for(j = 0; j < 3; j++) {

            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("Sum of matrices is:\n");

    for(i = 0; i < 3; i++) {

        for(j = 0; j < 3; j++) {

            printf("%d ", C[i][j]);
        }

        printf("\n");
    }

    return 0;
}










// Matrix Addition Algorithm:
// 1. Start
// 2. Declare two 3x3 matrices A and B, and a result matrix C
// 3. Input elements for matrix A
// 4. Input elements for matrix B
// 5. For each element position (i, j), calculate C[i][j] = A[i][j] + B[i][j]
// 6. Display matrix C
// 7. End
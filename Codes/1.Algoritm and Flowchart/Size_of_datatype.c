// 3. Design a program to print the size of fundamental types (Size of Types).


#include <stdio.h>
int main() {
printf("Size of int: %lu bytes\n", sizeof(int));
printf("Size of float: %lu bytes\n", sizeof(float));
printf("Size of double: %lu bytes\n", sizeof(double));
printf("Size of char: %lu byte\n", sizeof(char));
printf("Size of short: %lu bytes\n", sizeof(short));
printf("Size of long: %lu bytes\n", sizeof(long));
printf("Size of long long: %lu bytes\n", sizeof(long long));
printf("Size of long double: %lu bytes\n", sizeof(long double));
return 0;
}


















// #include <stdio.h>

// int main() {

//     float km, meters, centimeters, feet, inches;
//     int num;

//     // Distance Conversion
//     printf("Enter distance in kilometers: ");
//     scanf("%f", &km);

//     meters = km * 1000;
//     centimeters = km * 100000;
//     feet = km * 3280.84;
//     inches = km * 39370.1;

//     printf("\nDistance Conversion:\n");
//     printf("Meters = %.2f\n", meters);
//     printf("Centimeters = %.2f\n", centimeters);
//     printf("Feet = %.2f\n", feet);
//     printf("Inches = %.2f\n", inches);

//     // Remainder Program
//     printf("\nEnter a number: ");
//     scanf("%d", &num);

//     printf("Remainder when divided by 2 = %d\n", num % 2);
//     printf("Remainder when divided by 3 = %d\n", num % 3);

//     // Size of Data Types
//     printf("\nSize of int = %lu bytes\n", sizeof(int));
//     printf("Size of float = %lu bytes\n", sizeof(float));
//     printf("Size of double = %lu bytes\n", sizeof(double));
//     printf("Size of char = %lu byte\n", sizeof(char));

//     return 0;
// }
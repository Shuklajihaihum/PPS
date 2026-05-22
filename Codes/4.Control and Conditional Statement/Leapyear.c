// 2. Write a program to find whether a year is a leap year or not using if-else.


#include <stdio.h>

int main() {

    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

   if(year % 4 == 0){
    if (year % 100 == 0){
        if (year % 400 == 0){
            printf("%d is a Leap year.\n", year);
        }else{
            printf("%d is a not Leap year.\n", year);
        }
     }else{
            printf("%d is a Leap year.\n", year);
        }
    }else{
            printf("%d is a not Leap year.\n", year);
        }

return 0;
}
















// A program to find whether a year is a leap year or not using if-else
// 1. Start
// 2. Input a year from the user and store it in variable year
// 3. Check the following conditions:
// o If year is divisible by 4
//  → Then check if it is divisible by 100
//  → If yes, check if it is divisible by 400
//  → If yes, it's a leap year
//  → Else, it's not a leap year
//  → If not divisible by 100, it's a leap yea0r
// o Else (not divisible by 4), it is not a leap year
// 4. Display the result
// 5. End

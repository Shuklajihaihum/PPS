#include <stdio.h>
#include <string.h>

int main() {

    char str1[100], str2[100];
    int len1, len2, cmp;

    // Input first string
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    // Remove newline
    str1[strcspn(str1, "\n")] = '\0';

    // Input second string
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Remove newline
    str2[strcspn(str2, "\n")] = '\0';

    // Find lengths
    len1 = strlen(str1);
    len2 = strlen(str2);

    printf("\nLength of first string: %d\n", len1);
    printf("Length of second string: %d\n", len2);

    // Compare strings
    cmp = strcmp(str1, str2);

    if(cmp == 0) {

        printf("Strings are equal.\n");
    }
    else if(cmp < 0) {

        printf("First string is smaller.\n");
    }
    else {

        printf("First string is greater.\n");
    }

    // Concatenate strings
    strcat(str1, str2);

    printf("Concatenated string: %s\n", str1);

    return 0;
}









// String Operations Algorithm: 

// 1.Start 
// 2.Input two strings str1 and str2 
// 3.Calculate length of both strings using strlen 
// 4.Compare strings using strcmp 
// 5.Concatenate str2 to str1 using strcat 
// 6.Display lengths, comparison result, and concatenated string 
// 7.End 
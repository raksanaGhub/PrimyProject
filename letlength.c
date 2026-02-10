#include <stdio.h>
#include <string.h>   // Required for string functions

int main()
{
    char phrase[] = "Hello";
    char destination[50];
    char another[] = " World";

    // String length
    int length = strlen(phrase);

    // Copy string
    strcpy(destination, phrase);

    // Concatenate string
    strcat(destination, another);

    // Display results
    printf("String Length: %d\n", length);
    printf("Copied String: %s\n", destination);

    return 0;
}

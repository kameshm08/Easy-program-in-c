#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int length = 0;

    printf("Input a string : ");
    scanf("%s", str);

    ptr = str;     // pointer points to the string

    while (*ptr != '\0') {
        length++;
        ptr++;     // move to next character
    }

    printf("The length of the given string %s is : %d\n", str, length);

    return 0;
}

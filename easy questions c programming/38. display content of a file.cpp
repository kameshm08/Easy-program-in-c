#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char filename[50];
    char ch;

    // Ask user for file name
    printf("Enter the file name: ");
    scanf("%s", filename);

    // Open the file in read mode
    fp = fopen(filename, "r");

    // Check if file exists or not
    if (fp == NULL) {
        printf("Error: File not found or cannot be opened.\n");
        return 1;
    }

    // Print the content of the file
    printf("\n--- File Content ---\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}

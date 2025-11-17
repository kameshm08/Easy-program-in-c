#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    char *buffer;
    long n, i;

    // Check for valid command line arguments
    if (argc != 3) {
        printf("Usage: %s <filename> <n>\n", argv[0]);
        return 1;
    }

    // Read file name and n
    char *filename = argv[1];
    n = atoi(argv[2]);

    // Open the file
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    // Allocate memory for n characters
    buffer = (char *)malloc(n + 1);
    if (buffer == NULL) {
        printf("Memory allocation failed.\n");
        fclose(fp);
        return 1;
    }

    // Read first n characters
    fread(buffer, 1, n, fp);
    buffer[n] = '\0';

    // Print original content
    printf("Original content:\n%s\n", buffer);

    // Reverse n characters
    printf("Reversed first %ld characters:\n", n);
    for (i = n - 1; i >= 0; i--) {
        printf("%c", buffer[i]);
    }
    printf("\n");

    // Cleanup
    free(buffer);
    fclose(fp);

    return 0;
}

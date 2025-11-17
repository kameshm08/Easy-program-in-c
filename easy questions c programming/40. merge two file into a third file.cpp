#include <stdio.h>

int main() {
    FILE *f1, *f2, *f3;
    char file1[50], file2[50], file3[50];
    char ch;

    // Input file names
    printf("Enter first file name: ");
    scanf("%s", file1);

    printf("Enter second file name: ");
    scanf("%s", file2);

    printf("Enter destination file name: ");
    scanf("%s", file3);

    // Open first file
    f1 = fopen(file1, "r");
    if (f1 == NULL) {
        printf("Error: Cannot open %s\n", file1);
        return 1;
    }

    // Open second file
    f2 = fopen(file2, "r");
    if (f2 == NULL) {
        printf("Error: Cannot open %s\n", file2);
        fclose(f1);
        return 1;
    }

    // Open destination file
    f3 = fopen(file3, "w");
    if (f3 == NULL) {
        printf("Error: Cannot create %s\n", file3);
        fclose(f1);
        fclose(f2);
        return 1;
    }

    // Copy contents of first file
    while ((ch = fgetc(f1)) != EOF) {
        fputc(ch, f3);
    }

    // Copy contents of second file
    while ((ch = fgetc(f2)) != EOF) {
        fputc(ch, f3);
    }

    // Close all files
    fclose(f1);
    fclose(f2);
    fclose(f3);

    printf("File Merging Successful\n");

    return 0;
}

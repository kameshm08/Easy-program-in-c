#include <stdio.h>

int main() {
    FILE *source, *target;
    char src[50], dest[50];
    char ch;
    int count = 0;

    printf("Enter source file name: ");
    scanf("%s", src);

    printf("Enter destination file name: ");
    scanf("%s", dest);

    // Open source file
    source = fopen(src, "r");
    if (source == NULL) {
        printf("Error: Cannot open source file.\n");
        return 1;
    }

    // Open destination file
    target = fopen(dest, "w");
    if (target == NULL) {
        printf("Error: Cannot create destination file.\n");
        fclose(source);
        return 1;
    }

    // Copy contents byte by byte
    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, target);
        count++;  // count bytes copied
    }

    fclose(source);
    fclose(target);

    printf("%d bytes copied from '%s' to '%s'\n", count, src, dest);
    printf("2 files closed\n");

    return 0;
}

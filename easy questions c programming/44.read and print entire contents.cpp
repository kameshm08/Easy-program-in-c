#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Reads the entire content of a file and prints it to the console, 
 * including a robust check to see if the file exists.
 *
 * It uses the standard fopen() function and checks if the returned FILE pointer 
 * is NULL, which signals a "file not found" or "cannot open" error.
 */
int main() {
    FILE *filePointer = NULL; // Initialize file pointer
    char filename[100];       // Buffer for the filename
    int character;            // Holds the character read (must be int to compare against EOF)

    // --- 1. Get Filename Input ---
    printf("Enter the name of file for reading: ");
    
    // Read the filename
    if (scanf("%99s", filename) != 1) {
        fprintf(stderr, "Error reading filename input.\n");
        return EXIT_FAILURE;
    }

    // --- 2. Open the File and Check for Error ---
    // Attempt to open the file in "r" (read) mode
    filePointer = fopen(filename, "r");

    // CRITICAL ERROR CHECK: fopen returns NULL if the file cannot be opened.
    if (filePointer == NULL) {
        // Handle the "file not found" situation
        printf("Error: The file '%s' could not be found.\n", filename);
        // You can uncomment the line below for a standard error message:
        // perror("Error opening file"); 
        
        return EXIT_FAILURE; 
    }

    // --- 3. Success: Read and Print Contents ---
    printf("\n--- File Contents ---\n");
    
    // Read character by character until the End Of File (EOF) is reached
    while ((character = fgetc(filePointer)) != EOF) {
        // Print the character to the standard output
        putchar(character);
    }
    
    printf("\n--- End of File ---\n");

    // --- 4. Close the File ---
    if (fclose(filePointer) == EOF) {
        perror("Error closing file");
        return EXIT_FAILURE;
    }
    
    // --- 5. Output Success Message ---
    // Print the requested success message only after successfully reading and closing.
    printf("There is everything inside you expected to be in this file\n");
    
    return EXIT_SUCCESS;
}

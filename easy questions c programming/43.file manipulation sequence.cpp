#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @brief Demonstrates the full sequence of file operations: open, write, read, and close.
 *
 * This program takes a filename from the user, writes a predefined string to it, 
 * then re-opens the file to read its contents back, and closes the file stream.
 */
int main() {
    FILE *filePointer = NULL; // Initialize file pointer to NULL
    char filename[100];       // Buffer for the filename
    char buffer[256];         // Buffer for reading file content
    const char *text_to_write = "This is a test text.";
    
    // --- 1. Get Filename Input ---
    printf("Enter name of file to open: ");
    if (scanf("%99s", filename) != 1) {
        fprintf(stderr, "Error reading filename input.\n");
        return EXIT_FAILURE;
    }
    
    // --- 2. Open for Writing (and ensure the file exists with content) ---
    // Use "w" mode to create or overwrite the file
    filePointer = fopen(filename, "w");

    if (filePointer == NULL) {
        // Handle error if file creation/opening fails
        fprintf(stderr, "Error: Could not open file '%s' for writing.\n", filename);
        return EXIT_FAILURE;
    }

    // Write the required sample text to the file
    fprintf(filePointer, "%s\n", text_to_write);
    
    // Immediately close the file stream after writing
    if (fclose(filePointer) == EOF) {
        perror("Error closing file after writing");
        return EXIT_FAILURE;
    }

    // --- 3. Open for Reading ---
    printf("The file is successfully opened.\n"); // Output for the initial open/write success

    // Re-open the file in "r" (read) mode
    filePointer = fopen(filename, "r");

    if (filePointer == NULL) {
        // This check is mainly for the 'Test Conditions: a. Test.txt b. File1.c c. File empty' part
        // where the file might not exist in a real-world scenario.
        printf("The file is not found for reading.\n");
        return EXIT_FAILURE;
    }
    
    // --- 4. Read Contents using fgets() ---
    printf("Reading content from '%s'...\n", filename);
    
    // Loop to read line by line until End Of File (EOF)
    while (fgets(buffer, sizeof(buffer), filePointer) != NULL) {
        // Print the content read from the file
        printf("Read text: %s", buffer);
    }
    
    // --- 5. Close the File ---
    if (fclose(filePointer) == EOF) {
        perror("Error closing file after reading");
        return EXIT_FAILURE;
    }
    
    printf("File closed successfully.\n");
    
    return EXIT_SUCCESS;
}

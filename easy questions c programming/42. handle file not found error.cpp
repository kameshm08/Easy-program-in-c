#include <stdio.h>
#include <stdlib.h> // Required for EXIT_FAILURE

/**
 * @brief Attempts to open a file for reading and checks if the file pointer is NULL.
 *
 * In C, the standard library function fopen() returns NULL if it cannot open the 
 * file (e.g., if the file does not exist, or the program lacks permission). 
 * Checking for NULL is the standard way to handle "File Not Found" errors.
 */
int main() {
    FILE *filePointer; // Declare a file pointer
    char filename[100]; // Buffer to store the user-provided filename

    // 1. Prompt the user for input
    printf("Enter Name of file to open for reading: ");
    
    // Read the filename from standard input (stdin)
    // We limit the input to 99 characters for safety (buffer size is 100)
    if (scanf("%99s", filename) != 1) {
        fprintf(stderr, "Error reading input.\n");
        return EXIT_FAILURE;
    }

    // 2. Attempt to open the file
    // "r" mode means "read" mode.
    filePointer = fopen(filename, "r");

    // 3. Essential Error Check
    // If fopen returns NULL, the file could not be opened.
    if (filePointer == NULL) {
        // Output the required error message
        printf("The file is not found\n");
        
        // Return a non-zero value to signal an execution error
        return EXIT_FAILURE; 
    } 
    
    // 4. Success Case (If the file was found)
    else {
        // If the code reaches here, the file was successfully opened.
        printf("Success: The file '%s' was found and opened.\n", filename);
        
        // In a real application, you would read the file content here.
        
        // Close the file stream when finished
        fclose(filePointer);
        
        // Return 0 to signal successful execution
        return EXIT_SUCCESS;
    }
}

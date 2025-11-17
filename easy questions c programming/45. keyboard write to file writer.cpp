#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @brief Reads content from the standard input (keyboard) and writes it to a file.
 *
 * The program uses 'w' mode to open a file for writing, then uses a loop with 
 * fgets() to read input from stdin and fputs() to write it to the file pointer.
 */
int main() {
    FILE *filePointer = NULL; 
    char filename[] = "output_data.txt"; // Fixed filename for simplicity
    char buffer[256];                    // Buffer to hold each line of text read from the keyboard

    // --- 1. Open File for Writing ---
    // "w" mode: opens a file for writing. If the file exists, its contents are discarded.
    filePointer = fopen(filename, "w");

    if (filePointer == NULL) {
        fprintf(stderr, "Error: Could not open file '%s' for writing.\n", filename);
        return EXIT_FAILURE;
    }
    
    // --- 2. Prompt and Read from Keyboard ---
    printf("Enter text to input (Press Ctrl+D or Ctrl+Z then Enter to stop):\n");
    
    // fgets(buffer, size, stream) reads a line from the specified stream (stdin in this case)
    // The loop continues until fgets returns NULL (End Of File signal from user)
    while (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // --- 3. Write to File ---
        // fputs(string, stream) writes the string directly to the file stream
        if (fputs(buffer, filePointer) == EOF) {
            fprintf(stderr, "Error writing to file.\n");
            // If an error occurs, break the loop and clean up
            break; 
        }
    }

    // --- 4. Close the File ---
    if (fclose(filePointer) == EOF) {
        perror("Error closing file");
        return EXIT_FAILURE;
    }
    
    // --- 5. Output Confirmation and Contents ---
    printf("\nInformation written on Screen:\n");
    
    // For this specific output requirement, we'll re-open the file in read mode
    // to prove what was written and print it back to the screen.
    filePointer = fopen(filename, "r");
    if (filePointer == NULL) {
        fprintf(stderr, "Error: Failed to re-open file for reading.\n");
        return EXIT_FAILURE;
    }
    
    // Read the file content line by line and print it to the screen (stdout)
    while (fgets(buffer, sizeof(buffer), filePointer) != NULL) {
        printf("%s", buffer);
    }
    
    fclose(filePointer);
    printf("\n\nContent successfully written to and read from %s.\n", filename);
    
    return EXIT_SUCCESS;
}

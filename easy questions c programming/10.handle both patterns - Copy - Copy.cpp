#include <stdio.h>

int main() {
    float temp;
    int n;

    printf("Number of line: ");
    scanf("%f", &temp);

    // Check if input is NOT an integer or <= 0
    if (temp != (int)temp || temp <= 0) {
        printf("Test condition: Number of line = 4\n\n");
        n = 4;

        // Print decimal pattern
        for (int i = 1; i <= n; i++) {
            float val = i / 10.0;
            for (int j = 1; j <= i; j++) {
                printf("%.1f ", val);
            }
            printf("\n");
        }

    } else {
        n = (int) temp;

        // Print normal integer pattern
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) {
                printf("%d ", i);
            }
            printf("\n");
        }
    }

    return 0;
}

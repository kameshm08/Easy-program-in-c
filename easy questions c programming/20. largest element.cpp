#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *arr, max;

    printf("Input total number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of elements.\n");
        return 0;
    }

    arr = (float*) malloc(n * sizeof(float));   // Dynamic Memory Allocation

    if (arr == NULL) {
        printf("Memory not allocated.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("Number %d: ", i + 1);
        scanf("%f", &arr[i]);
    }

    max = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }

    printf("The Largest element is : %.2f\n", max);

    free(arr);  // Free allocated memory
    return 0;
}

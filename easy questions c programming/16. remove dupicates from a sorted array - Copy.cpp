#include <stdio.h>

int main() {
    int arr[] = {15, 14, 25, 14, 32, 14, 31};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, temp;

    // Step 1: Sort the array
    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // Step 2: Remove duplicates
    int result[n];
    int k = 0;

    for(i = 0; i < n; i++) {
        if(i == 0 || arr[i] != arr[i-1]) {
            result[k] = arr[i];
            k++;
        }
    }

    // Output
    printf("Sorted Array without duplicates = (");
    for(i = 0; i < k; i++) {
        printf("%d", result[i]);
        if(i != k-1)
            printf(", ");
    }
    printf(")");

    return 0;
}

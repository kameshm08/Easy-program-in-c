#include <stdio.h>

int main() {
    int n;
    float arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);   // float is used for test cases with decimals
    }

    int negativeCount = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0)
            negativeCount++;
    }

    printf("Number of negative numbers in Array elements = %d\n", negativeCount);

    return 0;
}

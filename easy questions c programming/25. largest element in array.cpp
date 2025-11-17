#include <stdio.h>

float largest(float arr[], int n) {
    float max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

int main() {
    int n, i;
    float arr[100];

    printf("Input the number of elements to be stored in the array : ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Invalid size!");
        return 0;
    }

    printf("Input %d elements in the array:\n", n);

    for (i = 0; i < n; i++) {
        printf("element-%d: ", i);
        scanf("%f", &arr[i]);
    }

    float maxValue = largest(arr, n);

    printf("The largest element in the array is : %.2f\n", maxValue);

    return 0;
}

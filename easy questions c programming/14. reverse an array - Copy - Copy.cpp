#include <stdio.h>

int main() {
    int n;
    float arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
    }

    printf("Reverse Array elements = (");
    for (int i = n - 1; i >= 0; i--) {
        printf("%.2f", arr[i]);
        if (i != 0)
            printf(", ");
    }
    printf(")\n");

    return 0;
}

#include <stdio.h>

int main() {
    int arr[10], n, i, sum = 0;
    int *ptr;

    printf("Input the number of elements to store in the array (max 10): ");
    scanf("%d", &n);

    if(n < 1 || n > 10) {
        printf("Invalid array size!");
        return 0;
    }

    printf("Input %d number of elements in the array:\n", n);
    for(i = 0; i < n; i++) {
        printf("element-%d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    ptr = arr;  // pointer to first element

    for(i = 0; i < n; i++) {
        sum += *(ptr + i);  // pointer arithmetic
    }

    printf("The sum of array is : %d\n", sum);

    return 0;
}

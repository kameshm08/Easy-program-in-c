#include <stdio.h>

int main() {
    int arr[] = {16, 18, 27, 16, 23, 21, 19};
    int n = sizeof(arr) / sizeof(arr[0]);
    int element = 23;
    int i, found = 0;

    for(i = 0; i < n; i++) {
        if(arr[i] == element) {
            found = 1;
            printf("Given element %d is found at %d th position", element, i + 1);
            break;
        }
    }

    if(!found) {
        printf("Element %d is not found in the array", element);
    }

    return 0;
}

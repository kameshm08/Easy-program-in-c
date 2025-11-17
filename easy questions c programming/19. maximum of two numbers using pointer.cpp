#include <stdio.h>

int main() {
    int x, n;
    int *p1, *p2;

    printf("Input the first number: ");
    scanf("%d", &x);

    printf("Input the second number: ");
    scanf("%d", &n);

    p1 = &x;   // pointer to first number
    p2 = &n;   // pointer to second number

    if (*p1 > *p2) {
        printf("%d is the maximum number.\n", *p1);
    }
    else if (*p2 > *p1) {
        printf("%d is the maximum number.\n", *p2);
    }
    else {
        printf("Both numbers are equal.\n");
    }

    return 0;
}

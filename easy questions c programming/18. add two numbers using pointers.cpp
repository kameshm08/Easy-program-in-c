#include <stdio.h>

int main() {
    int x, n, sum;
    int *p1, *p2;

    printf("Input the first number: ");
    scanf("%d", &x);

    printf("Input the second number: ");
    scanf("%d", &n);

    p1 = &x;   // pointer to first number
    p2 = &n;   // pointer to second number

    sum = *p1 + *p2;   // adding using pointers

    printf("The sum of the entered numbers is : %d", sum);

    return 0;
}

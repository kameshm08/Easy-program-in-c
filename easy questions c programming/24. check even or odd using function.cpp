#include <stdio.h>

int isEven(int n) {
    if (n % 2 == 0)
        return 1;   // even
    else
        return 0;   // odd
}

int main() {
    float num;
    printf("Input any number: ");
    scanf("%f", &num);

    // Check if number is an integer
    if ((int)num != num) {
        printf("Invalid input! Please enter an integer.\n");
        return 0;
    }

    int n = (int)num;

    if (isEven(n))
        printf("The entered number is even\n");
    else
        printf("The entered number is odd\n");

    return 0;
}

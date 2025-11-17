#include <stdio.h>

// Structure for complex number
struct Complex {
    float real;
    float imag;
};

// Function to subtract two complex numbers
struct Complex subtract(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

int main() {
    struct Complex c1, c2, diff;

    printf("Enter First complex number:\n");
    printf("Enter real part of complex number: ");
    scanf("%f", &c1.real);
    printf("Enter Imaginary part of complex number: ");
    scanf("%f", &c1.imag);

    printf("Enter Second complex number:\n");
    printf("Enter real part of complex number: ");
    scanf("%f", &c2.real);
    printf("Enter Imaginary part of complex number: ");
    scanf("%f", &c2.imag);

    diff = subtract(c1, c2);

    printf("Subtraction of complex number:\n");
    printf("Real part of Subtraction : %.2f\n", diff.real);
    printf("Imaginary part of Subtraction : %.2f\n", diff.imag);

    return 0;
}

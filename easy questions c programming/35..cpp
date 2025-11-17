#include <stdio.h>

// Structure for complex number
struct Complex {
    float real;
    float imag;
};

// Function to multiply two complex numbers
struct Complex multiply(struct Complex c1, struct Complex c2) {
    struct Complex result;

    result.real = (c1.real * c2.real) - (c1.imag * c2.imag);  // ac - bd
    result.imag = (c1.real * c2.imag) + (c1.imag * c2.real);  // ad + bc

    return result;
}

int main() {
    struct Complex c1, c2, mul;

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

    mul = multiply(c1, c2);

    printf("\nMultiplication of complex number:\n");
    printf("Real part of Multiplication : %.2f\n", mul.real);
    printf("Imaginary part of Multiplication : %.2f\n", mul.imag);

    return 0;
}

#include <stdio.h>

// Structure to store complex number
struct Complex {
    float real;
    float imag;
};

// Function to add two complex numbers
struct Complex add(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

int main() {
    struct Complex c1, c2, sum;

    printf("Enter First complex number:\n");
    printf("Enter real part of complex number: ");
    scanf("%f", &c1.real);
    printf("Enter Imaginary part of complex number: ");
    scanf("%f", &c1.imag);

    printf("\nEnter Second complex number:\n");
    printf("Enter real part of complex number: ");
    scanf("%f", &c2.real);
    printf("Enter Imaginary part of complex number: ");
    scanf("%f", &c2.imag);

    // calling function
    sum = add(c1, c2);

    printf("\nAddition of complex number:\n");
    printf("Real part of addition : %.2f\n", sum.real);
    printf("Imaginary part of addition : %.2f\n", sum.imag);

    return 0;
}

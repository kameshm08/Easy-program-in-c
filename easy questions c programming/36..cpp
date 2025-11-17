#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

// Function to divide two complex numbers
struct Complex divide(struct Complex c1, struct Complex c2) {
    struct Complex result;
    float denominator = (c2.real * c2.real) + (c2.imag * c2.imag);

    if (denominator == 0) {
        printf("Error: Division by zero!\n");
        result.real = result.imag = 0;
        return result;
    }

    result.real = (c1.real * c2.real + c1.imag * c2.imag) / denominator;
    result.imag = (c1.imag * c2.real - c1.real * c2.imag) / denominator;

    return result;
}

int main() {
    struct Complex c1, c2, result;

    // Input
    printf("Enter First complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c1.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c1.imag);

    printf("Enter Second complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c2.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c2.imag);

    // Division
    result = divide(c1, c2);

    // Output
    printf("\nDivision of complex numbers:\n");
    printf("Real part of Division: %.2f\n", result.real);
    printf("Imaginary part of Division: %.2f\n", result.imag);

    return 0;
}

#include <stdio.h>
#include <math.h>

int main() {
    float x, n;
    int choice;

    printf("X = ");
    scanf("%f", &x);

    printf("N = ");
    scanf("%f", &n);

    printf("Choices:\n");
    printf("1. Pow(x,n)\n");
    printf("2. Add(x,n)\n");
    printf("3. Sub(x,n)\n");
    printf("4. Mul(x,n)\n");
    printf("5. Div(x,n)\n");

    printf("Choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Pow(%.0f,%.0f) = %.2f\n", x, n, pow(x,n));
            break;

        case 2:
            printf("Add(%.0f,%.0f) = %.2f\n", x, n, x + n);
            break;

        case 3:
            printf("Sub(%.0f,%.0f) = %.2f\n", x, n, x - n);
            break;

        case 4:
            printf("Mul(%.0f,%.0f) = %.2f\n", x, n, x * n);
            break;

        case 5:
            if (n == 0)
                printf("Division not possible (N = 0).\n");
            else
                printf("Div(%.0f,%.0f) = %.2f\n", x, n, x / n);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

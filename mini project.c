#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double a, b, result;

    do {
        printf("\n==== MENU DRIVEN SCIENTIFIC CALCULATOR ====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Power (a^b)\n");
        printf("6. Square Root\n");
        printf("7. Sine\n");
        printf("8. Cosine\n");
        printf("9. Tangent\n");
        printf("10. Logarithm (base 10)\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                result = a + b;
                printf("Result = %.2lf\n", result);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                result = a - b;
                printf("Result = %.2lf\n", result);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                result = a * b;
                printf("Result = %.2lf\n", result);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                if (b != 0)
                    printf("Result = %.2lf\n", a / b);
                else
                    printf("Division by zero not allowed\n");
                break;

            case 5:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.2lf\n", pow(a, b));
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%lf", &a);
                if (a >= 0)
                    printf("Result = %.2lf\n", sqrt(a));
                else
                    printf("Square root of negative number not possible\n");
                break;

            case 7:
                printf("Enter angle in degrees: ");
                scanf("%lf", &a);
                printf("sin(%.2lf) = %.2lf\n", a, sin(a * M_PI / 180));
                break;

            case 8:
                printf("Enter angle in degrees: ");
                scanf("%lf", &a);
                printf("cos(%.2lf) = %.2lf\n", a, cos(a * M_PI / 180));
                break;

            case 9:
                printf("Enter angle in degrees: ");
                scanf("%lf", &a);
                printf("tan(%.2lf) = %.2lf\n", a, tan(a * M_PI / 180));
                break;

            case 10:
                printf("Enter a number: ");
                scanf("%lf", &a);
                if (a > 0)
                    printf("log10(%.2lf) = %.2lf\n", a, log10(a));
                else
                    printf("Logarithm not defined for zero or negative values\n");
                break;

            case 0:
                printf("Exiting Calculator...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while(choice != 0);

    return 0;
}
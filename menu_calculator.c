
#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double num1, num2, result;

    do {
        printf("\n===== MENU CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Power\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 6) {
            printf("Enter two numbers: ");
            scanf("%lf %lf", &num1, &num2);
        }

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result = %.2lf\n", result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result = %.2lf\n", result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result = %.2lf\n", result);
                break;

            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("Result = %.2lf\n", result);
                } else {
                    printf("Division by zero is not allowed!\n");
                }
                break;

            case 5:
                if (num2 != 0) {
                    printf("Result = %d\n",
                    (int)num1 % (int)num2);
                } else {
                    printf("Modulus by zero is not allowed!\n");
                }
                break;

            case 6:
                result = pow(num1, num2);
                printf("Result = %.2lf\n", result);
                break;

            case 0:
                printf("Calculator closed!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}

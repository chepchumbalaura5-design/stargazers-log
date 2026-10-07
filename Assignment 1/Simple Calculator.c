
#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter the first integer: ");
    scanf("%d", &num1);

    printf("Enter the second integer: ");
    scanf("%d", &num2);

    printf("\n=== Calculator Results ===\n");


    printf("Addition (%d + %d) = %d\n", num1, num2, num1 + num2);


    printf("Subtraction (%d - %d) = %d\n", num1, num2, num1 - num2);


    printf("Multiplication (%d * %d) = %d\n", num1, num2, num1 * num2);


    if (num2 != 0) {
        printf("Division (%d / %d) = %.2f\n", num1, num2, (float)num1 / num2);
        printf("Modulus (%d %% %d) = %d\n", num1, num2, num1 % num2);
    } else {
        printf("Division: Error! Division by zero is not allowed");
        printf("Modulus: Error! Division by zero is not allowed");
    }

    return 0;
}

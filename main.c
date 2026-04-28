#include <stdio.h>

int main() {
    int choice;
    float a, b, c, result;

    printf("=====================================\n");
    printf("   MULTI-FUNCTION C PROGRAM\n");
    printf("=====================================\n");

    do {
        printf("\nChoose an option:\n");
        printf("1. Find Greatest of 3 Numbers\n");
        printf("2. Addition\n");
        printf("3. Subtraction\n");
        printf("4. Multiplication\n");
        printf("5. Division\n");
        printf("6. Even or Odd\n");
        printf("7. Swap Two Numbers\n");
        printf("8. Simple Interest\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter 3 numbers: ");
                scanf("%f %f %f", &a, &b, &c);

                if (a >= b && a >= c)
                    printf("Greatest Number = %.2f\n", a);
                else if (b >= a && b >= c)
                    printf("Greatest Number = %.2f\n", b);
                else
                    printf("Greatest Number = %.2f\n", c);
                break;

            case 2:
                printf("Enter 2 numbers: ");
                scanf("%f %f", &a, &b);
                result = a + b;
                printf("Sum = %.2f\n", result);
                break;

            case 3:
                printf("Enter 2 numbers: ");
                scanf("%f %f", &a, &b);
                result = a - b;
                printf("Subtraction = %.2f\n", result);
                break;

            case 4:
                printf("Enter 2 numbers: ");
                scanf("%f %f", &a, &b);
                result = a * b;
                printf("Multiplication = %.2f\n", result);
                break;

            case 5:
                printf("Enter 2 numbers: ");
                scanf("%f %f", &a, &b);

                if (b != 0) {
                    result = a / b;
                    printf("Division = %.2f\n", result);
                } else {
                    printf("Division by zero is not allowed.\n");
                }
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%f", &a);

                if ((int)a % 2 == 0)
                    printf("%.0f is Even\n", a);
                else
                    printf("%.0f is Odd\n", a);
                break;

            case 7: {
                float temp;
                printf("Enter 2 numbers: ");
                scanf("%f %f", &a, &b);

                temp = a;
                a = b;
                b = temp;

                printf("After Swapping: First = %.2f, Second = %.2f\n", a, b);
                break;
            }

            case 8: {
                float p, r, t, si;
                printf("Enter Principal, Rate, Time: ");
                scanf("%f %f %f", &p, &r, &t);

                si = (p * r * t) / 100;
                printf("Simple Interest = %.2f\n", si);
                break;
            }

            case 9:
                printf("Exiting Program... Thank You!\n");
                break;

            default:
                printf("Invalid Choice. Please try again.\n");
        }

    } while(choice != 9);

    return 0;
}

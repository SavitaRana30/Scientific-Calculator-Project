#include <stdio.h>
#include <math.h>
int main()
{
    int mainChoice, choice;
    double a, b, result;
    printf("----------WELCOME TO THE SCIENTIFIC CALCULATOR----------\n");
    while (1)
    {
        printf("\n===== MAIN MENU =====\n");
        printf("1. Arithmetic Functions\n");
        printf("2. Scientific Functions\n");
        printf("3. Trigonometric Functions\n");
        printf("4. Logarithmic Functions\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &mainChoice);
        switch (mainChoice)
        {
            case 1:
                while (1)
                {
                    printf("\n--- Arithmetic Menu ---\n");
                    printf("1. Addition\n");
                    printf("2. Subtraction\n");
                    printf("3. Multiplication\n");
                    printf("4. Division\n");
                    printf("5. Modulus\n");
                    printf("6. Power\n");
                    printf("7. Back to Main Menu\n");
                    printf("Enter your choice: ");
                    scanf("%d", &choice);
                    if (choice == 7)
                        break;
                    printf("Enter two numbers: ");
                    scanf("%lf %lf", &a, &b);
                    switch (choice)
                    {
                        case 1:
                            result = a + b;
                            printf("Result = %.2lf\n", result);
                            break;
                        case 2:
                            result = a - b;
                            printf("Result = %.2lf\n", result);
                            break;

                        case 3:
                            result = a * b;
                            printf("Result = %.2lf\n", result);
                            break;

                        case 4:
                            if (b != 0)
                                printf("Result = %.2lf\n", a / b);
                            else
                                printf("Division by zero is not allowed.\n");
                            break;

                        case 5:
                            printf("Modulus = %d\n", (int)a % (int)b);
                            break;

                        case 6:
                            printf("Result = %.2lf\n", pow(a, b));
                            break;

                        default:
                            printf("Invalid Choice!\n");
                    }
                }
                break;

            case 2:
                printf("Scientific Functions will be added.\n");
                break;

            case 3:
                printf("Trigonometric Functions will be added.\n");
                break;

            case 4:
                printf("Logarithmic Functions will be added.\n");
                break;

            case 5:
                printf("Thank You for using Scientific Calculator.\n");
                return 0;

            default:
                printf("Invalid Main Menu Choice.\n");
        }
    }

    return 0;
}

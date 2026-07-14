#include <stdio.h>

// Function Prototypes
void addition();
void subtraction();
void multiplication();
void division();
void modulus();

int main()
{
    int choice;

    do
    {
        printf("\n=========================================\n");
        printf("         CODEALPHA CALCULATOR\n");
        printf("=========================================\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Exit\n");
        printf("=========================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addition();
                break;

            case 2:
                subtraction();
                break;

            case 3:
                multiplication();
                break;

            case 4:
                division();
                break;

            case 5:
                modulus();
                break;

            case 6:
                printf("\nThank you for using CodeAlpha Calculator!\n");
                printf("Program exited successfully.\n");
                break;

            default:
                printf("\nInvalid choice! Please enter a number between 1 and 6.\n");
        }

    } while (choice != 6);

    return 0;
}

// Function for Addition
void addition()
{
    double a, b;

    printf("\nEnter first number: ");
    scanf("%lf", &a);

    printf("Enter second number: ");
    scanf("%lf", &b);

    printf("Result = %.2lf\n", a + b);
}

// Function for Subtraction
void subtraction()
{
    double a, b;

    printf("\nEnter first number: ");
    scanf("%lf", &a);

    printf("Enter second number: ");
    scanf("%lf", &b);

    printf("Result = %.2lf\n", a - b);
}

// Function for Multiplication
void multiplication()
{
    double a, b;

    printf("\nEnter first number: ");
    scanf("%lf", &a);

    printf("Enter second number: ");
    scanf("%lf", &b);

    printf("Result = %.2lf\n", a * b);
}

// Function for Division
void division()
{
    double a, b;

    printf("\nEnter first number: ");
    scanf("%lf", &a);

    printf("Enter second number: ");
    scanf("%lf", &b);

    if (b == 0)
    {
        printf("Error! Division by zero is not allowed.\n");
    }
    else
    {
        printf("Result = %.2lf\n", a / b);
    }
}

// Function for Modulus
void modulus()
{
    int a, b;

    printf("\nEnter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    if (b == 0)
    {
        printf("Error! Modulus by zero is not allowed.\n");
    }
    else
    {
        printf("Result = %d\n", a % b);
    }
}
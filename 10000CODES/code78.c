#include <stdio.h>

int main()
{
    int a, b, choice;

    do
    {
        printf("\n--- CALCULATOR ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 5)
            break;

        if(choice >= 1 && choice <= 4)
        {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch(choice)
        {
            case 1:
                printf("Sum = %d\n", a + b);
                break;

            case 2:
                printf("Difference = %d\n", a - b);
                break;

            case 3:
                printf("Product = %d\n", a * b);
                break;

            case 4:
                if(b != 0)
                    printf("Division = %.2f\n", (float)a / b);
                else
                    printf("Division by zero is not allowed\n");
                break;

            default:
                if(choice != 5)
                    printf("Invalid choice\n");
        }

    } while(choice != 5);

    printf("Calculator closed");

    return 0;
}
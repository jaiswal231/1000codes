#include <stdio.h>

// Function declaration
int isPrime(int n);

int main()
{
    int n;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Function call
    if (isPrime(n))
    {
        printf("%d is a prime number", n);
    }
    else
    {
        printf("%d is not a prime number", n);
    }

    return 0;
}

// Function definition
int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }

    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}
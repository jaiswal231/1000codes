//do while Find Factorial of a Number
#include <stdio.h>

int main()
{
    int n, i = 1;
    long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Factorial is not defined");
    }
    else
    {
        
        do
        {
            fact = fact * i;
            i++;

        } while(i <= n);

        printf("Factorial = %lld", fact);
    }

    return 0;
}
//do while Reverse a Number
#include <stdio.h>

int main()
{
    int n, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    int sign = 1;

    if(n < 0)
    {
        sign = -1;
        n = -n;
    }

    do
    {
        digit = n % 10;

        reverse = reverse * 10 + digit;

        n = n / 10;

    } while(n > 0);

    printf("Reverse = %d", reverse * sign);

    return 0;
}
//Check Armstrong Number
#include <stdio.h>

int power(int base, int exp)
{
    int result = 1;

    while(exp > 0)
    {
        result = result * base;
        exp--;
    }

    return result;
}

int main()
{
    int n, original, temp;
    int digit, count = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;


    while(temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    if(n == 0)
        count = 1;

    temp = n;


    while(temp > 0)
    {
        digit = temp % 10;

        sum = sum + power(digit, count);

        temp = temp / 10;
    }

    if(original >= 0 && sum == original)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}
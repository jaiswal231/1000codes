#include <stdio.h>

int main()
{
    int n, original, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    
    do
    {
        digit = n % 10;

        reverse = reverse * 10 + digit;

        n = n / 10;

    } while(n > 0);

    if(original >= 0 && original == reverse)
        printf("Palindrome Number");
    else
        printf("Not Palindrome");

    return 0;
}
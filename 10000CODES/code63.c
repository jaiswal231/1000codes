#include <stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        n = -n;

    // Count digits
    while(n > 0)
    {
        count++;
        n = n / 10;
    }

    if(count == 0)
        count = 1;

    printf("Total digits = %d", count);

    return 0;
}
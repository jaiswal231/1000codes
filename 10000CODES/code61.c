//while Check Prime Number
#include <stdio.h>

int main()
{
    int n, i = 1, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(i <= n)
    {
        if(n % i == 0)
        {
            count++;
        }

        i++;
    }

    
    if(n > 1 && count == 2)
        printf("Prime Number");
    else
        printf("Not Prime Number");

    return 0;
}
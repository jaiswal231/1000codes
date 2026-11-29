//Find Sum of First N Natural Numbers
#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
    
    if(n > 0)
    {
        do
        {
            sum = sum + i;
            i++;

        } while(i <= n);
    }

    printf("Sum = %d", sum);

    return 0;
}
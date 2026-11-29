//Print Prime Numbers from 1 to 100
#include <stdio.h>

int main()
{
    int n, i, count;
    for(n = 2; n <= 100; n++)
    {
        count = 0;
        for(i = 1; i <= n; i++)
        {
            if(n % i == 0)
                count++;
        }

        if(count == 2)
            printf("%d ", n);
    }

    return 0;
}
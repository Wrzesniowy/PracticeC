/*
/ Collatz conjecture
*/

#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    if (n < 1 || n > 10000)
    {
        return 1;
    }

    int counter = 0;
    // TODO: Count the steps until n is 1
    while (n != 1)
    {
        if ((n % 2) != 0)
        {
            n = (n * 3) + 1;
            counter = counter + 1;
        }

        else
        {
            n = n / 2;
            counter = counter + 1;
        }
    }

    printf("Counter is: %d\n", counter);

    return 0;
}

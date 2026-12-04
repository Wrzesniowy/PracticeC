#include <stdio.h>

int main(void)
{
    int level, n = 0;
    
    if (scanf("%d", &level) != 1 || level < 1 || level > 5)
    {
        return 1;
    }

    // TODO: Print level stars on one line
    /*while (n != level)
    {
        printf("*");
        n += 1;
    }
    */
    for(n = 1; n <= level; n++)
    {
        printf("*");
    }

    printf("\n");

    return 0;
}

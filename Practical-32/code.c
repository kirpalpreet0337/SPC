#include <stdio.h>
 
int main()
{
    int i, j, rows = 6;
 
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows - i; j++)    // leading spaces
            printf("  ");
        for (j = 1; j <= i; j++)           // stars
            printf("* ");
        printf("\n");
    }
 
    return 0;
}

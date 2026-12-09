
#include <stdio.h>
 
int main()
{
    int i;
 
    printf("Using continue (skip 5): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;           // skip printing 5
        printf("%d ", i);
    }
 
    printf("\nUsing break (stop at 8): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 8)
            break;              // leave the loop
        printf("%d ", i);
    }
 
    printf("\nUsing goto (print 1 to 5): ");
    i = 1;

    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;             // jump back to label
    }
    printf("\nProgram finished.\n");
 
    return 0;
}

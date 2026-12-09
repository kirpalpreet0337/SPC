#include <stdio.h>
 
int main()
{
    int a, b, c, max;
 
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
 
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);
 
    /* Type casting */
    int i = 7;
    float f = 9.78;
    char ch = 'A';
 
    printf("\n--- Type Casting ---\n");
    printf("int to float  : %d -> %.2f\n", i, (float)i);
    printf("float to int  : %.2f -> %d\n", f, (int)f);
    printf("char to int   : '%c' -> %d\n", ch, (int)ch);
    printf("int to char   : %d -> '%c'\n", 98, (char)98);
    printf("7 / 2 = %d, (float)7 / 2 = %.2f\n", 7 / 2, (float)7 / 2);
 
    return 0;
}

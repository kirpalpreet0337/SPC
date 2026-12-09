#include <stdio.h>
 
int main()
{
    printf("Size of char           : %zu byte(s)\n", sizeof(char));
    printf("Size of short int      : %zu byte(s)\n", sizeof(short int));
    printf("Size of int            : %zu byte(s)\n", sizeof(int));
    printf("Size of long int       : %zu byte(s)\n", sizeof(long int));
    printf("Size of long long int  : %zu byte(s)\n", sizeof(long long int));
    printf("Size of unsigned int   : %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of float          : %zu byte(s)\n", sizeof(float));
    printf("Size of double         : %zu byte(s)\n", sizeof(double));
    printf("Size of long double    : %zu byte(s)\n", sizeof(long double));
 
    int a = 17, b = 5;
    printf("\nSample arithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);
 
    return 0;
}

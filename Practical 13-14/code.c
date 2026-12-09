#include <stdio.h>
 
int main()
{
    int a, b, c;
 
    printf("Enter two integers (a b): ");
    scanf("%d %d", &a, &b);
 
    printf("\n--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d\na %% b = %d\n", a / b, a % b);
 
    printf("\n--- Relational ---\n");
    printf("a > b  : %d\na < b  : %d\na == b : %d\na != b : %d\n",
           a > b, a < b, a == b, a != b);
 
    printf("\n--- Logical ---\n");
    printf("(a>0 && b>0) : %d\n", (a > 0 && b > 0));
    printf("(a>0 || b>20): %d\n", (a > 0 || b > 20));
    printf("!(a>b)       : %d\n", !(a > b));
 
    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> c = %d\n", c);
    c += b;  printf("c += b  -> c = %d\n", c);
    c -= 3;  printf("c -= 3  -> c = %d\n", c);
    c *= 2;  printf("c *= 2  -> c = %d\n", c);
 
    printf("\n--- Increment / Decrement ---\n");
    printf("Initial values: a = %d, b = %d\n", a, b);
    printf("a++ (post-increment) = %d\n", a++);
    printf("a after a++          = %d\n", a);
    printf("++a (pre-increment)  = %d\n", ++a);
    printf("b-- (post-decrement) = %d\n", b--);
    printf("b after b--          = %d\n", b);
    printf("--b (pre-decrement)  = %d\n", --b);
 
    a = 12; b = 10;
    printf("\n--- Bitwise (a = %d, b = %d) ---\n", a, b);
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n", a & b, a | b, a ^ b);
    printf("~a     = %d\na << 1 = %d\na >> 1 = %d\n", ~a, a << 1, a >> 1);
 
    return 0;
}

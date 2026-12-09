#include <stdio.h>
#include <math.h>
 
int main()
{
    float u, a, t, V, S;
    float a2, b, c, T;
    float p, H;
 
    /* (i) and (ii) */
    printf("Enter u, a and t : ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("(i)  V = u + at           = %.2f\n", V);
    printf("(ii) S = ut + 1/2 at^2    = %.2f\n", S);
 
    /* (iii) */
    printf("\nEnter a, b and c : ");
    scanf("%f %f %f", &a2, &b, &c);
    T = 2 * a2 + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
 
    /* (iv) */
    printf("\nEnter b and p    : ");
    scanf("%f %f", &b, &p);
    H = sqrt(pow(b, 2) + pow(p, 2));
    printf("(iv) H = sqrt(b^2 + p^2)  = %.2f\n", H);
 
    return 0;
}

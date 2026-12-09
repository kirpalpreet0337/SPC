#include <stdio.h>
 
#define PI 3.14159            /* symbolic constant */
#define MAX_MARKS 100         // symbolic constant
#define SQUARE(x) ((x) * (x)) // macro with argument
 
int main()
{
    float r = 5.0, area;
 
    area = PI * SQUARE(r);    /* area = PI * r * r */
 
    printf("Value of PI        : %.5f\n", PI);
    printf("Maximum marks      : %d\n", MAX_MARKS);
    printf("Radius             : %.1f\n", r);
    printf("Area of the circle : %.2f\n", area);
 
    // printf("This line is a comment, so it is NOT printed\n");
    /* printf("This line is also a comment\n"); */
 
    return 0;
}

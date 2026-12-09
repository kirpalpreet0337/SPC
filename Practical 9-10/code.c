#include <stdio.h>
 
int globalVar = 100;              // global scope
 
int main()
{
    int student_age = 18;         // int variable
    float cgpa = 8.75;            // float variable
    char grade = 'A';             // char variable
    const float PI = 3.14159;     // constant
 
    printf("Age   : %d\n", student_age);
    printf("CGPA  : %.2f\n", cgpa);
    printf("Grade : %c\n", grade);
    printf("PI    : %.5f\n", PI);
    printf("Global variable : %d\n", globalVar);
 
    int x = 10;                   // local to main()
    {
        int x = 50;               // block scope (hides outer x)
        printf("x inside block  : %d\n", x);
    }
    printf("x outside block : %d\n", x);
 
    return 0;
}

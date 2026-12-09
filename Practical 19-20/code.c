#include <stdio.h>
 
int main()
{
    int marks;
    char grade;
 
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);
 
    /* if - else if ladder */
    if (marks > 100 || marks < 0)
        grade = 'X';
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';
 
    if (grade == 'X') {
        printf("Invalid marks!\n");
        return 0;
    }
    printf("Grade   : %c\n", grade);
 
    /* switch case for remarks */
    switch (grade)
    {
        case 'A': printf("Remarks : Outstanding\n"); break;
        case 'B': printf("Remarks : Excellent\n");   break;
        case 'C': printf("Remarks : Very Good\n");   break;
        case 'D': printf("Remarks : Good\n");        break;
        case 'E': printf("Remarks : Satisfactory\n");break;
        case 'F': printf("Remarks : Fail, work harder\n"); break;
    }
 
    return 0;
}

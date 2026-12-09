#include <stdio.h>
#include <math.h>
 
int main()
{
    int n, temp, digit, count = 0, sum = 0;
 
    printf("Enter a number: ");
    scanf("%d", &n);
 
    for (temp = n; temp > 0; temp = temp / 10)   // count digits
        count++;
 
    for (temp = n; temp > 0; temp = temp / 10)   // sum of powers
    {
        digit = temp % 10;
        sum = sum + (int)round(pow(digit, count));
    }
 
    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is NOT an Armstrong number.\n", n);
 
    return 0;
}

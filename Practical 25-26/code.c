#include <stdio.h>
 
int main()
{
    int n, temp, digit, count = 0, rev = 0;
 
    printf("Enter a number: ");
    scanf("%d", &n);
 
    temp = n;
    while (temp != 0)
    {
        digit = temp % 10;        // last digit
        rev = rev * 10 + digit;   // build reverse
        count++;                  // count digits
        temp = temp / 10;         // remove last digit
    }
 
    printf("Number of digits in %d = %d\n", n, count);
    printf("Reverse of %d = %d\n", n, rev);
 
    return 0;
}

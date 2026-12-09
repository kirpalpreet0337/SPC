#include <stdio.h>
#include <ctype.h>
 
int main()
{
    char ch;
 
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
 
    if (!isalpha(ch))
    {
        printf("'%c' is not an alphabet.\n", ch);
        return 0;
    }
 
    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("'%c' is a Vowel.\n", ch);
            break;
        default:
            printf("'%c' is a Consonant.\n", ch);
    }
 
    return 0;
}

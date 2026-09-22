#include <stdio.h>

int main()
{
    char str[100];
    int i, length = 0, palindrome = 1;

    printf("Enter a string: ");
    fgets(str, 100, stdin);

    // Find length
    while(str[length] != '\0')
    {
        length++;
    }

    // Remove newline
    if(str[length - 1] == '\n')
        length--;

    // Check palindrome
    for(i = 0; i < length / 2; i++)
    {
        if(str[i] != str[length - 1 - i])
        {
            palindrome = 0;
            break;
        }
    }

    if(palindrome == 1)
        printf("Palindrome");
    else
        printf("Not a palindrome");

    return 0;
}

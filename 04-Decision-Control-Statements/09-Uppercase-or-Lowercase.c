// Write a program to check whether a given alphabet is in uppercase or lowercase.

#include<stdio.h>

int main()
{
    char ch;

    printf("Enter an Alphabet : ");

    scanf("%c",&ch);

    if(ch>64 && ch<91)
    {
        printf("The Given Alphabet is in Uppercase . ");
    }
    else if(ch>96 && ch<123)
    {
        printf("The Given Alphabet is in Lowercase . ");
    }
    else
    {
        printf("Invalid Alphabet! Please Enter a Valid Alphabet . ");
    }

    return 0;
}
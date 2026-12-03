// Write a program to check whether a given character is an alphabet(uppercase), an alphabet(lowercase), a digit or a special character.

#include<stdio.h>

int main()
{

    char ch;

    printf("Enter a Character : ");

    scanf("%c",&ch);

    if(ch>=65 && ch<=90)
    {
        printf("The Given Character is a Uppercase Alphabet . ");
    }
    else if(ch>=97 && ch<=122)
    {
        printf("The Given Character is a Lowercase Alphabet . ");
    }
    else if(ch>=48 && ch<=57)
    {
        printf("The Given Character is a Digit . ");
    }
    else if((ch>31 && ch<48) || (ch>57 && ch<65) ||(ch>90 && ch<97) || (ch>122 && ch<=126))
    {
        printf("The Given Character is a Special Character . ");
    }
    return 0;

}
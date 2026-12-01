// Write a program to input a character from the user and print its ASCII code.

#include<stdio.h>

int main()
{

    char ch;

    printf("Enter any Character :");

    scanf("%c",&ch);

    printf("ASCII code of %c is %d ",ch,ch);

    return 0;
}
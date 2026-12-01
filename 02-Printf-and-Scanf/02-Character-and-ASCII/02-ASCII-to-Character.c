// Write a program to input an ASCII code from the user and print its corresponding character.

#include<stdio.h>

int main()
{

    int code;

    printf("Enter The ASCII code to get its corresponding character :");

    scanf("%d",&code);

    printf("ASCII Character of ASCII value %d is %c",code,code);

    return 0;
}
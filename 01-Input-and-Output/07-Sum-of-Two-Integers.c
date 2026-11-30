// Write a program to calculate sum of two integers. Numbers are taken from user through keyboard.

#include<stdio.h>

int main()
{

    int a,b;

    printf("Enter any two integers :");
    scanf("%d %d",&a,&b);

    printf("Sum of %d and %d is : %d ", a,b,a+b);

    return 0;
}
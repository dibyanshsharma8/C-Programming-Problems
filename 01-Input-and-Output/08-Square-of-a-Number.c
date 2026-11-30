// Write a program to calculate the square of a given number. Number is entered by the user.

#include<stdio.h>

int main()
{
    int x;

    printf("Enter a Number : ");
    scanf("%d",&x);

    printf("Square of given number %d is : %d",x,x*x);

    return 0;
}
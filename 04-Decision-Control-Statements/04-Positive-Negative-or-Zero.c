// Write a program to check whether a given number is positive, negative or zero.

#include<stdio.h>

int main()
{
    int num;

    printf("Enter a Number : ");

    scanf("%d",&num);

    if(num > 0)
    {
        printf("The Given Number is a Positive NUmber . ");
    }
    else if(num < 0)
    {
        printf("The Given Number is a Negative Number . ");
    }
    else
    {
        printf("The Given Number is Zero . ");
    }

    return 0;
}
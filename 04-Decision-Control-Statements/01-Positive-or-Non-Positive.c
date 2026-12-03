// Write a program to check whether a given number is positive or non positive.

#include<stdio.h>

int main()
{
    int num;

    printf("Enter a Number : ");

    scanf("%d",&num);

    if(num > 0)
    {
        printf("The Given Number is Positive.");

    }
    else
    {
        printf("The Given Nummber is Non-Positive.");
    }

    return 0;
}
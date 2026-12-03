// Write a program to check whether a given number is divisible by 3 and divisible by 2.

#include<stdio.h>

int main()
{
    int num;

    printf("Enter a Number : ");

    scanf("%d",&num);

    if(num%3==0 && num%2==0)
    {
        printf("Yes, the given number is divisible by 3 and it is divisible by 2 . ");
    }
    else
    {
        printf("The given number is not divisible by both 3 and 2.");
    }

    return 0;
}
// Write a program to check whether a given number is divisible by 7 or divisible by 3.

#include<stdio.h>

int main()
{
    int num;

    printf("Enter a Number : ");

    scanf("%d",&num);

    if(num%7==0 || num%3==0)
    {
        printf("Yes, the given number divisible by 7 or divisible by 3 . ");
    }
    else
    {
        printf("No, the given number is not divisible by 7 or divisible by 3 . ");
    }

    return 0;
}
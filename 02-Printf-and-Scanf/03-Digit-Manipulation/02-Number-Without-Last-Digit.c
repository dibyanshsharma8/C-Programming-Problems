// Write a program to print a given number without its last digit.

#include<stdio.h>

int main()
{

    int number;

    printf("Enter any integer : ");

    scanf("%d",&number);

    printf("The Given Number without its last digit is : %d ",number/10);

    return 0;
}
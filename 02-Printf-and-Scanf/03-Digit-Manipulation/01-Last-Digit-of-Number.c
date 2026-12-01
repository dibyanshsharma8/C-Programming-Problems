// Write a program to print last digit of a given number.

#include<stdio.h>

int main()
{
    int num;

    printf("Enter any integer : ");
    
    scanf("%d",&num);

    printf("Last digit of the Given number is %d ",num%10);

    return 0;
}
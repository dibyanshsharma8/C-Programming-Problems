// Write a program to calculate average of three integers. Numbers are given by the user.

#include<stdio.h>

int main()
{

    int a,b,c;

    printf("Enter any three Integers :");
    scanf("%d %d %d",&a,&b,&c);

    printf("Average of Given Three Numbers is : %d", (a+b+c)/3);

    return 0;

}
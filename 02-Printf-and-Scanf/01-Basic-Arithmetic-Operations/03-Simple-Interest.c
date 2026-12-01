// Write a program to calculate simple interest.

#include<stdio.h>

int main()

{
    float Principal,Rate,Time;

    printf("Enter the Principal Amount, Rate and Time to Get Your Simple Interest Calculated :");

    scanf("%f %f %f",&Principal,&Rate,&Time);

    printf("Your Calculated Simple Interest is %.2f",(Principal*Rate*Time)/100);

    return 0;
}
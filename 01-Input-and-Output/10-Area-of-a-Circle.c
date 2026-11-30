// Write a program to find the area of the circle. Take Radius of circle from user as input.

#include<stdio.h>

int main()
{
    float radius;

    printf("Enter the Radius of the circle :");
    scanf("%f",&radius);

    printf("Area of the Circle is : %.2f",3.14*radius*radius);

    return 0;
}
// Write a program to calculate the area of a rectangle.Input appropriate data from the user.

#include<stdio.h>

int main()

{
    float length,width;

    printf("Enter the length and width of a rectangle :");
    scanf("%f %f",&length,&width);

    printf("Area of the Rectangle is : %.2f ",length*width);

    return 0;
}
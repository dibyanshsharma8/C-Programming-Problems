// Write a program to calculate volume of a cuboid.

#include<stdio.h>

int main()
{

    float length,width,height,volume;

    printf("Enter the length , width and height of a Cuboid :\n");

    scanf("%f %f %f",&length,&width,&height);

    volume = length*width*height;

    printf("Volume of the Cuboid is : %.2f",volume);

    return 0;

}
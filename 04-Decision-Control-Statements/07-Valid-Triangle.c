// Write a program which takes the length of the sides of a triangle as an input. Display whether the triangle is valid or not.

#include<stdio.h>

int main()
{
    int s1,s2,s3;

    printf("Enter the length of the three sides of a Triangle : ");

    scanf("%d %d %d",&s1,&s2,&s3);

    if(s1 > 0 && s2 > 0 && s3 > 0 && s1+s2>s3 && s2+s3>s1 && s1+s3>s2)
    {
        printf("The Given Triangle is a Valid Triangle .");
    }
    else
    {
        printf("The Given Triangle is not a Valid Triangle .");
    }
    return 0;
}
// Write a program to print MySirG N times on the screen.

#include<stdio.h>

int main()
{
    int n;

    printf("Enter how many times you want to print MySirG on the Screen : ");

    scanf("%d",&n);

    for(int i=0;i<n;i++)
    {
        printf("MySirG\n");
    }

    return 0;
}
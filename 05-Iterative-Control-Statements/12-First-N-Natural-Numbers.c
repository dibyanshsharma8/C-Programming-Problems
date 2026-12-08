// Write a program to print the first N natural numbers.

#include<stdio.h>

int main()
{
    int n;

    printf("Enter a number upto which you want to print Natutal numbers : ");

    scanf("%d",&n);

    for(int i=1; i<=n;i++)
    {
        printf("%d\n",i);
    }

    return 0;
    
}
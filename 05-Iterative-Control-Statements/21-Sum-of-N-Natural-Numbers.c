// Write a program to calculate the sum of first N natural numbers.

#include<stdio.h>

int main()
{

    int n,sum=0;

    printf("Enter a Number : ");

    scanf("%d",&n);

    for(int i=1;i<=n;i++)
    {
       sum=sum+i;
    }

    printf("Sum of first %d natural numbers is : %d ",n,sum);
    return 0;
}
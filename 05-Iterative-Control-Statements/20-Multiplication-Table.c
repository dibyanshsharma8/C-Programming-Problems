// Write a program to print a table of N.

#include<stdio.h>

int main()
{

    int table,limit;

    printf("Enter a number whose table you want to print also enter upto what number you want to print :\n");

    scanf("%d%d",&table,&limit);

    printf("Multiplication table of %d is :\n",table);

    for(int i=1;i<=limit;i++)
    {
        printf("%d * %d = %d \n",table,i,table*i);
    }

    return 0;
}
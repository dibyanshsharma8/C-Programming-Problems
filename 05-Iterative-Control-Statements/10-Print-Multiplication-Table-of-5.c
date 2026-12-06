// Write a program to print a table of 5.

#include<stdio.h>

int main()
{

    int i,table=5;

    printf("Multiplication Table of %d is :\n",table);

    for(i=1;i<=10;i++)
    {

        printf("%d * %d is %d\n",table,i,table*i);
    }

    return 0;
}
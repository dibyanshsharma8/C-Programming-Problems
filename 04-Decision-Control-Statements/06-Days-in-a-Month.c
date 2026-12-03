// Write a program which takes the month number as an input and display number of days in that month.

#include<stdio.h>

int main()
{
    int month;

    printf("Enter the Month Number : ");

    scanf("%d",&month);

    if(month==1)
    {
        printf("Number of Days in Month %d is 31. ",month);
    }
    else if(month==2)
    {
        printf("Number of Days in Month %d is 28. ",month);
    }
    else if(month==3)
    {
         printf("Number of Days in Month %d is 31. ",month);
    }
    else if(month==4)
    {
          printf("Number of Days in Month %d is 30. ",month);
    }
    else if(month==5)
    {
          printf("Number of Days in Month %d is 31. ",month);
    }
    else if(month==6)
    {
          printf("Number of Days in Month %d is 30. ",month);
    }
    else if(month==7)
    {
          printf("Number of Days in Month %d is 31. ",month);
    }
    else if(month==8)
    {
          printf("Number of Days in Month %d is 31. ",month);
    }
    else if(month==9)
    {
          printf("Number of Days in Month %d is 30. ",month);
    }
    else if(month==10)
    {
          printf("Number of Days in Month %d is 31. ",month);
    }
    else if(month==11)
    {
          printf("Number of Days in Month %d is 30. ",month);
    }
    else if(month==12)
    {
          printf("Number of Days in Month %d is 31. ",month);
    }
    else
    {
        printf("Invalid Month Number ! Please enter a Valid Month Number .");
    }
    return 0;
}
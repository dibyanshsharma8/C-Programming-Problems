// Write a program which takes the month number as an input and display number of days in that month.

#include<stdio.h>

int main()
{

    int num;

    printf("Enter any Month Number : ");

    scanf("%d",&num);

    switch(num)
    
    {

    case 1:
             printf("Number of days in Month %d is 31.\n",num);
             break;
    case 2:
             printf("Number of days in Month %d is 28.\n",num);
             break;
    case 3:
             printf("Number of days in Month %d is 31.\n",num);
             break;
    case 4:
             printf("Number of days in Month %d is 30.\n",num);
             break;
    case 5:
             printf("Number of days in Month %d is 31.\n",num);
             break;
    case 6:
             printf("Number of days in Month %d is 30.\n",num);
             break;
    case 7:
             printf("Number of days in Month %d is 31.\n",num);
             break;
    case 8:
             printf("Number of days in Month %d is 31.\n",num);
             break;
    case 9:
             printf("Number of days in Month %d is 30.\n",num);
             break;
    case 10:
             printf("Number of days in Month %d is 31.\n",num);
             break;
    case 11:
             printf("Number of days in Month %d is 30.\n",num);
             break;
    case 12:
             printf("Number of days in Month %d is 31.\n",num);
             break;
    default:
             printf("Invalid Month Number ! Please enter a valid Month Number.\n");

    }

    return 0;         
           
}
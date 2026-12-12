// Write a program which takes the day number of a week and displays a unique greeting message for the day.

#include<stdio.h>

int main()
{

    int num;

    printf("Enter any Day number : ");

    scanf("%d",&num);

    switch(num)
    {

        case 1 :
        {
            printf("Have a productive Monday!\n");
            break;
        }
        case 2 :
        {
            printf("Have a terrific Tuesday!\n");
            break;
        }
        case 3 :
        {
            printf("Happy Wednesday! Keep going!\n");
            break;
        }
        case 4 :
        {
            printf("Have a thoughtful Thursday!\n");
            break;
        }
        case 5 :
        {
            printf("Happy Friday! Weekend is almost here!\n");
            break;
        }
        case 6 :
        {
            printf("Have a Wonderful Saturday!\n");
            break;
        }
        case 7 :
        {
            printf("Enjoy your Relaxing Sunday!\n");
            break;
        }
        default :
        {
            printf("Invalid Day Number! Please Enter a Valid Day Number.\n");
        }
    }

    return 0;
}
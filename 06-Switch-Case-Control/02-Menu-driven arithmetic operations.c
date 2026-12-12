/*

Write a menu driven program with the following options :

1. Addition

2. Subtraction

3. Multiplication

4. Division

5. Exit

*/

#include<stdio.h>

int main()
{

    int choice;

    printf("1. Addition \n");
    printf("2. Subtraction \n");
    printf("3. Multiplication \n");
    printf("4. Division \n");
    printf("5. Exit \n");

    printf("Enter Your Choice Number : ");

    scanf("%d",&choice);

    switch(choice)
    {

        case 1 :
        {
                int a,b;

                printf("Enter any two numbers : ");
                scanf("%d %d",&a,&b);

                printf("Addition of %d and %d is %d. \n",a,b,a+b);
        
        break;
        }
        case 2 :
        {
                int a,b;

                printf("Enter any two numbers : ");
                scanf("%d %d",&a,&b);

                printf("Subtraction between %d and %d is %d. \n",a,b,a-b);
        
        break;
        }
        case 3 :
        {
                int a,b;

                printf("Enter any two numbers : ");
                scanf("%d %d",&a,&b);

                printf("Multiplication Result of %d and %d is %d. \n",a,b,a*b);
            
        break;
        }
        case 4 :
        {
                 float a,b;

                 printf("Enter any Two Numbers : ");
                 scanf("%f %f",&a,&b);

                 printf("Division of %f and %f is %.2f. \n",a,b,a/b);
        
        break;
        }
        case 5 :
                printf("Exiting Program.....\n");
                break;

        default :
          
                 printf("Invalid Choice! Please Enter a Valid Choice . \n");
    }

    return 0;
}
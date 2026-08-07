#include<stdio.h>
#include<stdlib.h>
int main()
{
    int ch,x,y,z;
        printf("Enter (1) for Adddition\n");
            printf("Enter (2) for Substraction\n");
        printf("Enter (3) for Multiplication\n");
    while (1)
    {
        printf("Enter (4) for Exit\n\n");
            printf("Enter your choise: ");
        scanf("%d",&ch);
    switch (ch)
    {
        case 1:
        {
            printf("enter 2 numbers: ");
            scanf("%d %d",&x,&y);
        z=x+y;
            printf("Addition is: %d\n\n",z);
            break ;
        }
        case 2:
        {
            printf("enter 2 numbers: ");
            scanf("%d %d",&x,&y);
        z=x-y;
            printf("Substraction is: %d\n\n",z);
            break ;
        }
        case 3:
        {
            printf("enter 2 numbers: ");
            scanf("%d %d",&x,&y);
        z=x*y;
            printf("Multiplication is: %d\n\n",z);
            break ;
        }
        case 4:
        {
            exit (0);
        }   
        default:
        {
            printf("Wrong input\n\n");
        }
    }
    }
    system("pause");
}
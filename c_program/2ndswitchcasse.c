#include<stdio.h>
#include<stdlib.h>
int main()
{
    int ch,a,b,c;
        printf("enter 1. for addition \n");
        printf("enter 2. for substraction \n");
        printf("enter 3. for multiplication \n");
        printf("enter 4. for exit\n\n");
while (1)
{       
    printf("enter your choise : ");
    scanf("%d",&ch);
        switch (ch)
    {
        case 1:
        {
            printf("enter two  numbers: \n");
            scanf("%d %d",&a,&b);
        c=a+b;
            printf("Addition is: %d\n",c);
            break;
        }
        case 2:
        {
            printf("enter two  numbers: \n");
            scanf("%d %d",&a,&b);
        c=a-b;
            printf("Substraction is: %d\n",c);
            break;
        }
        case 3:
        {
            printf("enter two  numbers: \n");
            scanf("%d %d",&a,&b);
        c=a*b;
            printf("Multiplication is: %d\n",c);
            break;
        }
        case 4:
        {
            exit (0);
        }
        default:
        {
            printf("wrong input\n");
        }
    }
}
}
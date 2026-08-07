// Check whether a number is even or odd
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int input;
    printf("Enter a number: ");
    scanf("%d",&input);
    if(input%2==0)
    {
        printf("%d is even number\n",input);
    }
    else
    {
        printf("%d is odd number\n",input);
    }

    system("pause");
}
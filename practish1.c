// Write a program to check whether a year is a leap year.
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int y;
    printf("Enter a year: ");
    scanf("%d",&y);
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
    {
        printf("%d is a leap year\n",y);
    }
    else
    {
        printf("%d is not a leap year\n",y);
    }
    system("pause");
}
// write a program to check the given no is even or odd 
#include<stdio.h>
#include<stdlib.h>
int main ()
{
    int a;
        printf("enter a no : ");
        scanf("%d",&a);
        
    if (a % 2 == 0)
    {
        printf("%d is even \n",a);
    }
    else
    {
        printf("%d is odd \n",a);
    }
    system("pause");
}
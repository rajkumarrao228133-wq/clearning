// Write a program to check whether a number is prime.
#include<stdio.h>
#include<stdlib.h>
int main()
{

    int num,i,prime=1;
    printf("enter a number :");
    scanf("%d",&num);
    for (i=2;i<num;i++)
    {
        if(num%i==0)
        {
            prime=0;
            break;
        }
    }
    if (prime=1)
    {
        printf("%d is not a prime number \n",num);
    }
    else
    {
        printf("%d is a prime number \n",num);
    }
    system("pause");
}

// Write a program to check whether a number is a palindrome.
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int input,r=0,a,org;
    printf("Enter a number: ");
    scanf("%d",&input);
    org=input;
    while (input!=0)
    {
        a=input%10;
        r=r*10+a;
        input=input/10;
    }
   // printf("reverse is %d\n",r);
    if(org == r)
    {
        printf("%d is a palindrome no\n",org);
    }
    else
    {
        printf("%d is not a palindrome no\n",org);
    }
    system("pause");
}
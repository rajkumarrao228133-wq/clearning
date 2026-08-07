// Check whether a number is a Perfect Number
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,input,c=0,org;
    printf("Enter a number :");
    scanf("%d",&input);
    org=input;
    for(i=1;i<input;i++)
    {
        if(input%i==0)
        {
            c=c+i;
        }
    }
    if(c==org)
    {
        printf("%d is a purfect number\n",c);
    }
    else
    {
        printf("%d is not a purfect number\n",org);
    }
    system("pause");
}
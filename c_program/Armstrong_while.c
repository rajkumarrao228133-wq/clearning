#include<stdio.h>
#include<stdlib.h>
int main()
{
    int x,a,b=0,i;
    for(i=1;i<=1000;i++)
    {
    x=i;
    while(x!=0)
    {
    a=x%10;
    b=b+(a*a*a);
    x=x/10;
    }
    if(b==i)
    {
        printf("%d is a armstrong no\n",i);
    }
    else
    {
        printf("%d is not armstrong no\n",i);
    }
    b=0;
    }
    system("pause");
}
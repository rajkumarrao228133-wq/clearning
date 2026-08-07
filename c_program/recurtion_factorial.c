#include<stdio.h>
#include<stdlib.h>
fact (int n)
{
    if(n==1)
    {
        return 1;
    }   
    else 
    {
        return n*fact(n-1);
    }
}
int main()
{
    int r,s;
    printf("Enter a number: ");
    scanf("%d",&s);
    r=fact(s);
    printf("factorial is %d\n",r);
    system("pause");
}
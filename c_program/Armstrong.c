#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b,c,d,e,f;
    printf("Enter a number: ");
    scanf("%d",&f);
    
    a=f%10;
    d=f/10;
    b=d%10;
    c=d/10;
    e=(a*a*a)+(b*b*b)+(c*c*c);
    if(e==f)
    {
        printf("Armstromg number\n");
    }
    else
    {
        printf("It is not armstrong number\n");
    }
    system("pause");
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b;
    for(a=6,b=4;a<=24;a+6)
    {
        if(a%b==0)
        break;
    }
    printf("%d",a);
}
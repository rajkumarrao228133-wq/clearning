#include<stdio.h>
#include<stdlib.h>
int main()
{
    int input,result=0,o,k;
    printf("Enter a number: ");
    scanf("%d",&input);
    k=input;
    while(input != 0)
    {
    o=input%10;
    result=result+o*o*o;
    input=input/10;
    }
    if (result==k)
    {
        printf("%d is a armstrong no",result);
    }
    else
    {
        printf("%d is not a armstrong no",k); 
    }
}
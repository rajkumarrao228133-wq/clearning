// Sum of Digits of a Number
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int r=0,input,result=0;
    printf("Enter a number:");
    scanf("%d",&input);
    while(input!=0)
    {
        r=input%10;
        result=result+r;
        input=input/10;
    }
    printf("Sum is %d\n",result);
    system("pause");
}
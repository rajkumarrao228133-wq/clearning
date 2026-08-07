// Count Digits in a Number
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int input,result=0;
    printf("Enter a number:");
    scanf("%d",&input);
    while(input!=0)
    {
        result++;
        input=input/10;
    }
    printf("total counts are %d\n",result);
    system("pause");
}
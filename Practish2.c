// Write a program to reverse a number
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,input,reverse=0;
    printf("Enter a number: ");
    scanf("%d",&input);
    while (input!=0)
    {
    a=input%10;  
    reverse=reverse*10+a;
    input=input/10;
}
printf("reverse is :%d\n",reverse);
system("pause");
}
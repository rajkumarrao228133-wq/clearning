#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b,i,d,m=0;
    printf("Enter a digit for reverse: ");
    scanf("%d",&a);
    while(a!=0) 
    {
    d=a%10;
    m=(m*10)+d;
    a=a/10;
    }
    printf("reverse is:%d\n",m);
    system("pause");
}
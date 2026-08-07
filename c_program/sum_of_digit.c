#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b,c=0;
    printf("Enter a digits: ");
    scanf("%d",&a);
    while(a!=0)
    {
    b=a%10;
    c=c+b;
    a=a/10;
    }
    printf("sum of digits is: %d\n",c);
    system("pause");
}
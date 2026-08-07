// find the maximum betweeen three numbers 
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b,c;
        printf("enter the three no: ");
        scanf("%d %d %d",&a,&b,&c);
    if (a>b && a>c)
    {
        printf("%d is maximum\n",a);
    }
    else if (b>a && b>c)
    {
        printf("%d is maximum\n",b);
    }
    else if (a == b && b == c)
    {
        printf("%d equal\n",a);
    }
    else
    {
        printf("%d is maximum\n",c);
    }
    system("pause");
}
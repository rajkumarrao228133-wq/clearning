#include<stdio.h>
#include<stdlib.h>
int main()
{
    float a,b;
        printf("enter the first no: ");
        scanf("%f",&a);
        printf("enter the second no: ");
        scanf("%f",&b);
    if (a>b)
    {
        printf("Maximum no is: %f\n",a);
    }  
    else if (b>a)
    {
        printf("maximum no is: %f\n",b);
    }
    else
    {
        printf("both no are equal to each other\n");
        printf("the given no is: %f\n",a);
    }
    system ("pause");
}
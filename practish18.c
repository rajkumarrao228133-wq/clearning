#include<stdlib.h>
#include<stdio.h>
int main()
{
    int found=0,a[50],g=0,i,n=1,k=0,range,e;
    while (1)
    {
        printf("Enter a range: ");
        scanf("%d",&range);
        if (range > 0 && range<=50)
        {
            break;
        }
        else
        {
            printf("You are out of Range\n");
            printf("Range is 50\n");
        }
    }
    for (i=0;i<range;i++)
    {
        printf("Enter the %d number: ",n);
        n++;
        scanf("%d",&a[i]);
    }
    printf("Enter the number you want to search: ");
    scanf("%d",&e);
    for (i=0;i<range;i++)
    {
        if (e==a[i])
        {
        found=1;
        g=i+1;
        break;
        }
    }
if (found)
{
    printf("%d is found at %d position",e,g);
}
else 
{
    printf("%d is not found",e);
}
}
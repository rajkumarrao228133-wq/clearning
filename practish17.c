#include<stdlib.h>
#include<stdio.h>
int main()
{
    int a[50],i,n=1,k=0,range,even=0,odd=0;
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
        if (a[i]%2==0)
        {
            even=even+1;
        }
        else
        {
            odd=odd+1;
        }
    }
    printf("total even no are : %d\n",even);
    printf("Total odd no are : %d\n",odd);
}
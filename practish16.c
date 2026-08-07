#include<stdlib.h>
#include<stdio.h>
int main()
{
    int a[50],i,n=1,k=0,range;
    float m=0;
    while (1)
    {
        printf("Enter a range: ");
        scanf("%d",&range);
        if (range<=50)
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
        printf("Enter the %d number",n);
        n++;
        scanf("%d",&a[i]);
        k=k+a[i];
    }
    m=k/(float)range;
    printf("Average is %.2f",m);
}
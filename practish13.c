#include<stdio.h>
#include<stdlib.h>
int main()
{
    int range,a[50],k=1,i,t,second,j,l;
    while (1)
    {
    printf("Enter the range:");
    scanf("%d",&range);
    if (range<=50)
    break;
    {
        printf("Out of range\n");
        printf("Maximum range is 50\n\n");
    }
    }
    for(i=0;i<range;i++)
    {
    printf("Enter the %d number: ",k);
    scanf("%d",&a[i]);
    k++;
    }
    t=a[0];
    for(i=1;i<range;i++)
    {
        if(t<=a[i])
        {
            t=a[i];
        }
    }
    printf("%d largest\n",t);
    second = -99999;

for(i=0; i<range; i++)
{
    if(a[i] != t && a[i] > second)
    {
        second = a[i];
    }
}
    /*for(j=0;j<range;j++)
    {
        for(l=0;l<range;l++)
        {
            if(t>a[j] && a[j]>a[l])
            {
                second=a[j];
            }
        }
    }*/
    printf("Second largest is %d\n",second);
}
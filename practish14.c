#include<stdio.h>
#include<stdlib.h>
int main()
{
    int range,k=0,i,a[50],add=0;
    while (1)
    {
        printf("Enter the range: ");
        scanf("%d",&range);
        if(range<=50)
            break;
        {
            printf("Out of range\n");
        }
    }
    for (i=0;i<range;i++)
    {
        ++k;
        printf("enter the %d number",k);
        scanf("%d",&a[i]);
        add=add+a[i];
    }
    printf("addition is: %d",add);
}
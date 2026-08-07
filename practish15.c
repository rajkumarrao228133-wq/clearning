#include<stdio.h>
#include<stdlib.h>
int main()
{
    int range;
    while (1)
    {
        printf("Enter a range: ");
        scanf("%d",&range);
        if (range > 0 && range <= 50)
        break;
        printf("Out of range\n");
        printf("retry\n");
    }
    int a[50],i,p=0,j=1,search;
    for (i=0;i<range;i++)
    {
        printf("Enter %d number ",j);
        j++;
        scanf("%d",&a[i]);
    }
    printf("Enter a number you want to search: ");
    scanf("%d",&search);
    for (j=0;j<range;j++)
    {
        if (search==a[j])
        {
            p=1;
            break;
        }
    }
    if (p)
    {
        printf("%d is found \n",search);
    }
    else
    {
        printf("%d is not found\n",search);
    }

    system("pause");
}
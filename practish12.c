#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,a[50],range,j=0,l=1;
    while (1)
    {
        printf("Enter range of numbers: ");
        scanf("%d",&range);
        if(range <=50)
        break;
        printf("you are out of range \n");
        printf("Maximum Range is 50\n\n");
    }
    for(i=0;i<range;i++)
    {
        printf("Enter the %d numbers: ",l);
        scanf("%d",&a[i]);
        l++;
    }
    j=a[0];
    for(i=1;i<range;i++)
    if (j>=a[i])
    {
        j=a[i];
    }
    printf("%d is smallest",j);
}
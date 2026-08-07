#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[50],k=1,R,i,largest=0,secondmax=0;
    while (1)
    {
        printf("Enter a range:");
        scanf("%d",&R);
        if (R<2)
        {
            printf("Minimum range should be 2\n\n");
        }
        else if (R>50)
        {
            printf("Maximum range should be 50 \n\n");
        }
        else
        {
            break;
        }
    }
    for (i=0;i<R;i++)
    {
        printf("Enter %d number: ",k);
        k++;
        scanf("%d",&a[i]);
    }
    if (a[0]==a[1])
    {
        largest=a[0];
        secondmax=-9999;
    }
    else if (a[0]>a[1])
    {
        largest=a[0];
        secondmax=a[1];
    }
    else if(a[0]<a[1])
    {
        largest=a[1];
        secondmax=a[0];
    }
    for (i=2;i<R;i++)
    {
        if(largest<a[i])
        {
            secondmax=largest;
            largest=a[i];
        }
        else if (a[i]>secondmax && a[i]<largest)
        {
            secondmax=a[i];
        }
    }
    if (secondmax==-9999)
    {
        printf("Second largest is not exist");
    }
    else
    {
        printf("Second largest no is: %d",secondmax);
    }
}
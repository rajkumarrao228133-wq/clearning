#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[100],i,search,found=0;
    printf("Enter 10 numbers: ");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter a number that you want to search: ");
    scanf("%d",&search);

    for(i=0;i<10;i++)
    {
        if(a[i]==search)
        {
           found = 1;
            break;
        }
    }
    if(found)
    {
       printf("Number is found\n"); 
    }
    else
    {
        printf("Number is not found\n");
    }
    system("pause");
}
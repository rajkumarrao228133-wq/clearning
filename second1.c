#include<stdio.h>
#include<string.h>
int main()
{
    int l=0,i,count=0;
    char a[50];
    puts("Enter a string: ");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for(i=0;i<l;i++)
    {
        if((a[i] >= 'a' && a[i] <= 'z') || (a[i] >= 'A' && a[i] <= 'Z'))
        {

        }
        else if (a[i] >= '0' && a[i] <= '9')
        {

        }
        else if (a[i]==' ')
        {

        }
        else
        {
            count++;
        }
    }
    printf("total other characters are:%d",count);
}
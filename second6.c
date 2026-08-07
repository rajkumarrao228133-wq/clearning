#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    char a[100];
    int l=0,i,j=0;
    puts("Enter a string");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for (i=0;i<l;i++)
    {
        if (a[i]!=' ')
        {
            if (i==0)
            {
                j++;
            }
            else if (a[i-1]==' ')
            {
                j++;
            }
        }
    }
    printf("Total words are: %d",j);
}
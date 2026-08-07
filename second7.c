#include<stdio.h>
#include<string.h>
#include<stdlib.h>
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
            printf("%c",a[i]);
        }
        else if(a[i-1]==' ')
        {
            printf("\n");
        }
    }
}
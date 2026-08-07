#include<stdio.h>
#include<string.h>
int main()
{
    char a[30],b[30];
    int l=0,i;
    puts("Enter a string: ");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for (i=0;i<l;i++)
    {
        b[i]=a[i];
    }
    b[l]='\0';
    printf("copy of string is: %s",b);
}
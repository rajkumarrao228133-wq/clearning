#include<stdio.h>
#include<stdlib.h>
int main()
{
    int l=0,i,found=1,m=0,k=0;
    char a[30];
    puts("Enter a string: ");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for(i=l-1;i>=0;i--)
    {
        if (a[i]!=a[m])
        { 
            found=0;
            break;
        }
        m++;
    }
    if (found==1)
    {
        printf("String is palindrome");
    }
    else
    {
        printf("string is not a palindrome");
    }
}
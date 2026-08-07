#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char a[12];
    int l,i;
    puts("Enter a string");
    gets(a);
    l=strlen(a);
    for (i=0;i<l/2;i++)
    {
        if(a[i]!=a[l-1-i])
        {
            printf("It is not palindrome\n ");
            break;
        }
    }
    if(i==l/2)
    {
        printf("It is palindrome\n");
    }
    system("pause");
}
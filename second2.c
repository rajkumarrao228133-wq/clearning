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
    printf("Lower case is: ");
    for(i=0;i<l;i++)
    {
        if(a[i] >= 'a' && a[i] <= 'z')
        {
            a[i]=a[i]-32;
            printf("%c",a[i]);
        }
        else if(a[i] >= 'A' && a[i] <= 'Z')
        {
            a[i]=a[i]+32;
            printf("%c",a[i]);
        }
        else
        {
            printf("%c", a[i]);
        }
    }        
}
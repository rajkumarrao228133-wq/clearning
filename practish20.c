#include<stdio.h>
#include<string.h>
int main()
{
    char a[30],k;
    int l=0,i;
    puts("Enterr a string: ");
    gets(a);
    while (a[l] !='\0')
    {
        l++;
    }
    printf("Reverse string is: ");
    for (i=l-1;i>=0;i--)
    {
        k=a[i];
        printf("%c",k);
    }   
}
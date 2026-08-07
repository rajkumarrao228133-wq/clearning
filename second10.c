#include<stdio.h>
#include<stdlib.h>
int main()
{
    char a[200];
    int l=0,i,start=0,end=0,length=0,j;
    puts("Enter a string");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for (i=l-1;i>=0;i--)
    {
        if(a[i]!=' ' && a[i]!='\0')
        {
            if (length==0)
            {
                start=i;
            }
            length++; 
        }
        else if (a[i]==' ')
        {
            end=i;
            for(j=end+1;j<=start;j++)
            {
                printf("%c",a[j]);
            }
            if (a[i]==' ')
            {
                printf(" ");
            }
            length=0;
        }
    }
    for(j = 0; j <= start; j++)
    {
        printf("%c", a[j]);
    }
}
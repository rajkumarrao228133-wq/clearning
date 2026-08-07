#include<stdio.h>
#include<stdlib.h>
int main()
{
    int l=0,i,found=1,t=0;
    char a[30],b[30];
    puts("Enter a string: ");
    gets(a);
    puts("Enter another string:");
    gets(b);
    while (a[t]!='\0')
    {
        t++;
    }
    while (b[l]!='\0')
    {
        l++;
    }
    while (1)
    {
        if (t!=l)
        {
            printf("string are not equal");
            break;
        }
        else
        {
            for(i=0;i<l;i++)
            {
                if (a[i]!=b[i])
                { 
                    found=0;
                    break;
                }
            }
        }
        if (found)
        {
            printf("string are equal");
            break;
        }
        else
        {
            printf("string is not equal");
            break;
        }
    }    
}
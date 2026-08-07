#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char a[40];
    int i,j,l=0,repeat,s=0;
    puts("Enter a string");
    gets(a);
    while (a[l] != '\0')
    {
        l++;
    }
    for (i=0;i<l;i++)
    {
        repeat = 0 ;
        for (j=0;j<i;j++)
        {
            if (a[i]==a[j])
            {
                repeat = 1;
                break;
            }
        }
        if (repeat)
        {
            continue;
        }
        s=0;
        for (j=0;j<l;j++)
        {
            if (a[i]==a[j])
            {
                s++;
            }
        }
        printf("%c = %d\n",a[i],s); 
    }
    return 0;
}
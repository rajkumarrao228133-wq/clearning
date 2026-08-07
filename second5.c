#include<stdlib.h>
#include<string.h>
#include<stdio.h>
int main()
{
    char a[40];
    int l=0,i,repeat,j;
    puts("enter a string");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for (i=0;i<l;i++)
    {
        repeat = 0;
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
        printf("%c",a[i]);
    }
    system("pause");
}
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    char a[200];
    int l=0,i,max=0,Length=0,start=0,maxstart=0;
    puts("Enter a string");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for (i=0;i<=l;i++)
    {
        if (a[i]!=' ' && a[i]!='\0')
        {
            if (Length==0)
            {
                start=i;
            }
            Length++;
        }
        else if ((a[i]==' ') || (a[i]=='\0'))
        {
            if(max<Length)
            {
                max=Length;
                maxstart=start;
            }
            Length=0;
        }
    }
    printf("Maximum length is %d\n",max);
    printf("Largest word is: ");
    for(i=maxstart;i<maxstart+max;i++)
    {
        printf("%c",a[i]);
    }
}
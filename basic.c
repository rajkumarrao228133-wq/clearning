#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    char a[200];
    int l=0,i,length=0,start=0,min=1,minstart=0;
    puts("Enter a string");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    min=l;
    for(i=0;i<=l;i++)
    {
        if (a[i]!=' ' && a[i]!='\0')
        {
            if (length==0)
            {
                start=i;
            }
            length++;
        }
        else if ((a[i]==' ') || (a[i]=='\0'))
        {
            if (min>length)
            {
                min=length;
                minstart=start; 
            }
            length=0;
        }
    }
    printf("minimum length is: %d\n",min);
    printf("smallest word is: ");
    for(i=minstart;i<minstart+min;i++)
    {
        printf("%c",a[i]);
    }
}
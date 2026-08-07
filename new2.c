#include<stdio.h>
#include<stdlib.h>
int main()
{
    char a[299];
    int i,j,l=0,start=0,end=0,start1=0,end1=0,length=0,length1=0,s=0,t=0;
    int count=0;
    puts("Enter a string");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
    for (i=0;i<=l;i++)
    {
        if (a[i]!=' ')
        {
            if (i==0 || a[i-1]==' ')
            {
                start=i;
            }
        }
        if (a[i]!=' ')
        {
            if (i==l-1 || a[i+1]==' ')
            {
                end=i;
                length=end-start+1;
                break;
            }
        }
    }
    for (j=0;j<l;j++)
    {
        if (a[j]!=' ')
        {
            if (j==0 || a[j-1]==' ')
            {
                start1=j;
            }
        }
        if (a[j]!=' ')
        {
            if (j==l-1 || a[j+1]==' ')
            {       
                end1=j;
                length1=end1-start1+1;
            }
        }        
    }
    if (length!=length1)
    {
        printf("not same");
    }
    else if (length==length1)
    {
        for (s=start;s<=end;s++)
        {
            for (t=start1;t<=end1;t++)
            {
                if (a[s]==a[t])
                {
                    count=count+1;
                    start1=start1+1;
                    break;
                }
            }
        }
        if (count==length)
        {
            printf("same");

        }
        else
        {
            printf("noooot same");
        }
    }
}
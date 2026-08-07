#include<stdio.h>
#include<stdlib.h>
int main()
{
    char a[300],x[120];
    int count=0,e=0,i,l=0,start=0,end=0,length=0,length1=0,j=0,k=0,t=0,start1=0,end1=0,s;
    puts("Enter a string");
    gets(a);
    printf("word if first: ");
    gets(x);
    while (a[l]!='\0')
    {
        l++;
    }
    for (i=0;i<l;i++)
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
    while (x[e]!='\0')
    {
        e++;
    }
    for (s=0;s<e;s++)
    {

        if (x[s]!=' ')
        {
            if (s==0 || x[s-1]==' ')
            {
                start1=s;
            }   
        }
        if (x[s]!=' ')
        {
            if (s==e-1 || x[s+1]==' ')
            {
                end1=s;
                length1=end1-start1+1;
                break;
            }
        }
    }
    if (length!=length1)
    {
        printf("Not same");
    }
    else if (length==length1)
    {
        for (t=start;t<=end;t++)
        {
            for (k=start1;k<=end1;k++)
            {
                if (a[t]==x[k])
                {
                    count=count+1;
                    break;
                }
            }
            start1=start1+1;
        }
        if (length==count)
        {
            printf("same");
        }
        else
        {
            printf("Not same");
        }
    }
}
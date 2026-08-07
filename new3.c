#include<stdio.h>
#include<stdlib.h>
int main()
{
    char a[200];
    int i,j,l=0,start=0,end=0;
    int start1=0,end1=0,length=0,length1=0;
    int count=0,s,found=0,k=0,d=0;
    puts("Enter a string: ");
    gets(a);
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
            if (j==l-1 || a[j+1]==' ')
            {
                end1=j;
                length1=end1-start1+1;
                if (length==length1)
                {
                    for (d=start;d<=end;d++)
                    {
                        for (k=start1;k<=end1;k++)
                        {
                            if (a[d]!=a[k])
                            {   
                                found=1;
                                break;
                            }
                            else
                            {
                                break;
                            }
                        }
                        start1=start1+1;
                        if (found)
                        {
                            break;
                        }
                        
                    }
                    if (found==0)
                    {
                        count=count+1;
                    }
                    found=0;
                }
            }
            }
    }
    printf("First word is: ");
    for (s=start;s<=end;s++)
    {
        printf("%c",a[s]);
    }
    printf("\n");
    printf("Frequency is : %d",count);
}
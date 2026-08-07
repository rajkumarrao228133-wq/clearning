#include<stdio.h>
#include<stdlib.h>
int main()
{
    char a[200];
    int l=0,i,length=0,start=0,end=0,found=0,j;
    puts("Enter a string");
    gets(a);
    while (a[l]!='\0')
    {
        l++;
    }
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
        else if((a[i]==' ') || (a[i]=='\0'))
        {
            end=i-1;
            found=1;
            if (found)
            {
                for(j=end;j>start-1;j--)
                {
                    printf("%c",a[j]);
                }
                if (a[i]==' ')
                {
                    printf(" ");
                }
                found=0;
            }
            length=0;
        }
   }
}
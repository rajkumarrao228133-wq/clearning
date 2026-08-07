#include<stdio.h>
#include<stdlib.h>

int main()
{
    char a[200];
    int l=0,i,j,k;
    int start1,end1,start2,end2;
    int len1,len2,count,same;
    int already;

    puts("Enter a string");
    gets(a);

    while(a[l]!='\0')
    {
        l++;
    }

    /* Select one word at a time */
    i=0;

    while(i<l)
    {
        /* Skip spaces */
        while(i<l && a[i]==' ')
        {
            i++;
        }

        if(i>=l)
        {
            break;
        }

        start1=i;

        while(i<l && a[i]!=' ')
        {
            i++;
        }

        end1=i-1;
        len1=end1-start1+1;

        /* Check whether this word appeared before */
        already=0;
        j=0;

        while(j<start1)
        {
            while(j<start1 && a[j]==' ')
            {
                j++;
            }

            if(j>=start1)
            {
                break;
            }

            start2=j;

            while(j<start1 && a[j]!=' ')
            {
                j++;
            }

            end2=j-1;
            len2=end2-start2+1;

            if(len1==len2)
            {
                same=1;

                for(k=0;k<len1;k++)
                {
                    if(a[start1+k]!=a[start2+k])
                    {
                        same=0;
                        break;
                    }
                }

                if(same==1)
                {
                    already=1;
                    break;
                }
            }
        }

        /* Count frequency only if not already processed */
        if(already==0)
        {
            count=0;
            j=0;

            while(j<l)
            {
                while(j<l && a[j]==' ')
                {
                    j++;
                }

                if(j>=l)
                {
                    break;
                }

                start2=j;

                while(j<l && a[j]!=' ')
                {
                    j++;
                }

                end2=j-1;
                len2=end2-start2+1;

                if(len1==len2)
                {
                    same=1;

                    for(k=0;k<len1;k++)
                    {
                        if(a[start1+k]!=a[start2+k])
                        {
                            same=0;
                            break;
                        }
                    }

                    if(same==1)
                    {
                        count++;
                    }
                }
            }

            /* Print selected word */
            for(k=start1;k<=end1;k++)
            {
                printf("%c",a[k]);
            }

            printf(" = %d\n",count);
        }
    }

    return 0;
}
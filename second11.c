#include<stdio.h>
#include<stdlib.h>

int main()
{
    char a[200];

    int l=0,i;
    int start=0,minstart=0,secondstart=0;
    int Length=0,min=9999,secondmin=0;

    puts("Enter a string");
    gets(a);

    while(a[l]!='\0')
    {
        l++;
    }

    for(i=0;i<=l;i++)
    {
        if(a[i]!=' ' && a[i]!='\0')
        {
            if(Length==0)
            {
                start=i;
            }

            Length++;
        }
        else
        {
            if(min>Length)
            {
                secondmin=min;
                secondstart=minstart;

                min=Length;
                minstart=start;
            }
            else if(Length<secondmin && Length>min)
            {
                secondmin=Length;
                secondstart=start;
            }

            Length=0;
        }
    }
    printf("Second Shortest word is: ");

    for(i=secondstart;i<secondstart+secondmin;i++)
    {
        printf("%c",a[i]);
    }
}
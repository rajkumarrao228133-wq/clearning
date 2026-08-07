#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,b,c=0;
     for (i=1;i<=5;i++)
     {
        c++;
        for (b=1;b<=c;b++)
        {
            printf("*");
        }
        printf("\n");
     }
     return 0;
} 
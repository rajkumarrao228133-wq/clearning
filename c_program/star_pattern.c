#include<stdlib.h>
#include<stdio.h>
int main()
{   
    int i,j,k=0,a=0;
    for(i=1;i<=5;i++)
    {
        k++;
        a++;
        for(j=1;j<=5;j++)
        {
          
            if (j<=i)
            {
                printf("%d",k);
            }
            else 
            {
                printf(" ");
                k=0+a;
            }
        }
        printf("\n");
    }
    system("pause");
}
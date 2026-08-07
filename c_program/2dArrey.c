#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[3][4],i,j;
    printf("Enter 12 numbers: ");
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
        scanf("%d",&a[i][j]);
        }
    }
   system("pause");
}
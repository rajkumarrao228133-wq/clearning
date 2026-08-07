#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,j,a[50][50],b[50][50],c[50][50],row,column;
        printf("Enter a row: ");
        scanf("%d",&row);
        printf("Enter the column: ");
        scanf("%d",&column);

    printf("Enter first matrix  : ");
    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
        scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    printf("Enter Second matrix : ");
    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
            scanf("%d",&b[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("Addition of two matrix is :\n");
    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
            printf("%d ",c[i][j]);
        }
            printf("\n");
    }
} 
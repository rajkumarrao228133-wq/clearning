#include<stdio.h>
#include<stdlib.h>
int main()
{
    int m,row,column,j,k,x;
    int a[10][10],b[10][10];
    
        printf("Enter no of matrix: ");
        scanf("%d",&m);

        printf("Enter the row: ");
        scanf("%d",&row);\

        printf("Enter the column: ");
        scanf("%d",&column);

    for(j=0;j<row;j++)
        {
            for(k=0;k<column;k++)
            {
                b[j][k]=0;
            }
        }
    for(x=0;x<m;x++)
    {
        printf("Enter the matrix %d:\n",x+1);
        for(j=0;j<row;j++)
        {
            for(k=0;k<column;k++)
            {
                scanf("%d",&a[j][k]);
                b[j][k]=b[j][k]+a[j][k];
            } 
        }

    }
    printf("Addition is: \n");
        for(j=0;j<row;j++)
        {
            for(k=0;k<column;k++)
            {
                printf("%d ",b[j][k]);
            }
            printf("\n");
        }
    system("pause");
}
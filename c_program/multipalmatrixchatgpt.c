#include<stdio.h>

int main()
{
    int d,x,i,j,row,column;
    int a[50][50], c[50][50];

    printf("Enter number of matrices: ");
    scanf("%d",&d);

    printf("Enter row: ");
    scanf("%d",&row);

    printf("Enter column: ");
    scanf("%d",&column);

    // Initialize result matrix
    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
            c[i][j]=0;
        }
    }

    // Input matrices and add
    for(x=0;x<d;x++)
    {
        printf("Enter matrix %d:\n",x+1);

        for(i=0;i<row;i++)
        {
            for(j=0;j<column;j++)
            {
                scanf("%d",&a[i][j]);
                c[i][j]= c[i][j]+a[i][j];
            }
        }
    }

    printf("Addition of matrices:\n");

    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *a,*x;
    a=(int *)malloc(sizeof(int));
    *a=56;
    printf("%d\n ",*a);

    x=(int *)calloc(6,sizeof(int));
    *x=22;
    *(x+3)=81;
    *(x+0)=7;
    printf("%d %d %d",*x,*(x+2),*(x+3));

    x=(int *)realloc(x,9);
    *(x+7)=111;

    free(a);
}
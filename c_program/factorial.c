#include<stdio.h>
#include<stdlib.h>
int main ()
{
    int n,i,k=1;
        printf("Enter a number: ");
        scanf("%d",&n);
    for(i=1;i<=n;i++)
       {
        k=k*i;
       }
       printf("factorial is %d\n",k);
    system("pause");
}
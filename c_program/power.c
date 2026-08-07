#include<stdio.h>
#include<stdlib.h>
int main()
{
    int c,p,i,s=1;
        printf("Ennter a cofficient : ");
        scanf("%d",&c);
        printf("Enter a power: ");
        scanf("%d",&p);
    for (i=1;i<=p;i++)
    {
    s=s*c;
    }
        printf("answer is: %d\n",s);
    system("pause");
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[11],i,q;
    printf("Enter those table you want: ");
    scanf("%d",&q);
    for(i=1;i<=10;i++)
    {
    a[i]=q*i;
    //printf("%d * %d = %d \n",q,i,a[i]);
     printf("%d \n",a[i]);
    }   
    system("pause");
}

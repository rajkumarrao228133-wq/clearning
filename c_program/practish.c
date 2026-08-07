#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b,c=0,i,j=1;
    printf("Enter total numbers you want to add: ");
    scanf("%d",&a);
    for(i=0;i<a;i++)
    {
        printf("Enter your %d number:",j);
        scanf("%d",&b);
        j++; 
        c=c+b;
    }
    printf("addition is :%d\n",c);
    system("pause");

}
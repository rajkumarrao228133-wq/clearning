// Find the Largest of Three Numbers
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers : ");
    scanf("%d %d %d",&a,&b,&c);
    if(a>=b && a>c)
    {
        printf("%d is grater\n",a);
    }
    else if(b>=a && b>c)
    {
        printf("%d is grater\n",b);
    }
    else if(c>=a && c>b)
    {
        printf("%d is grater\n",c);
    }
    else
    {
        printf("All the elements are equal to each other\n");
    }
    system("pause");
}
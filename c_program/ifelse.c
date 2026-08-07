#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a;
       printf("enter a no : ");
       scanf("%d",&a);
if (a>0)
    {
       printf("It is piositive no\n");
    }
else if (a<0)
    {
       printf("It is nigative no\n");
    }
else
    { 
       printf("Nither nigative nor positive\n");
    }
system("pause");
}
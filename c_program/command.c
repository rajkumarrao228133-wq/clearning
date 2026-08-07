#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[])
{
    int i,s=0;
    int a[10];
    for(i=1;i<argc;i++)
    {
        a[i-1]=atoi(argv[i]);
    }
    for(i=0;i<argc-1;i++)
    {
    s=s+a[i];
    }
    printf("addition is %d\n",s);
    system("pause");
}
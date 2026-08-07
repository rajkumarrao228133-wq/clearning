#include<stdio.h>
#include<stdlib.h>
int aditya()
{
    static int i=-17;
    i=i-8;
    printf("O/P is = %d\n",i+i-(-i));
}
int h=5;    // globle variable
int main()
{

    extern int h;
    printf("%d\n",h);
    aditya();
    aditya();
    aditya();
   /* aditya();
    aditya();*/
    system("pause");
}
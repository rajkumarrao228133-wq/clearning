#include<stdio.h>
#include<stdlib.h>
int Rajkumar (int *y)
{
    printf("%d\n",*y);
    *y=7;
    printf("%d\n",*y);
}
int main()
{
    int z;
    z=4;
    Rajkumar (&z);
    printf("%d\n",z);
    system ("pause");
}
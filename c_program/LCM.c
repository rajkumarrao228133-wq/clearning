#include<stdio.h>
#include<stdlib.h>
int main()
{
    int x,y,i;
    printf("Enter two no. : ");
    scanf("%d%d",&x,&y);
    for(i=x>y?x:y;1<=x*y;i++)
    {
        if(i%x==0 && i%y==0)
        {
        printf("LCM is: %d",i);
        break;
        }   
    }
}
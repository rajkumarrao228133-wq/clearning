// Find all factors of a number
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int input,count=0,i;
    printf("Enter a number to check all the factors: ");
    scanf("%d",&input);
    for (i=1;i<=input;i++)
    {
        if(input%i==0)
        {
            printf("%d, ",i);
            count++;
        }
   
    }
    printf("total factors are: %d\n",count);
    system("pause");
}
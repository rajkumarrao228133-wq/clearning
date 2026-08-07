// find the total and percentage of students marks
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[5],i,s=0;
    float per;
    printf("Enter the marks of five subjects: ");
    for (i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
        s=s+a[i];    
    }
        printf("total is : %d\n",s);
    per=s/5.0;
        printf("percentage is : %f\n",per);
    system("pause");

}
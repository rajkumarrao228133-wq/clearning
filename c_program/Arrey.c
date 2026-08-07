// find the  total and percentage of the marks of 5 subjects
#include<stdio.h>
#include<stdlib.h.>
int main()
{
   float a[5];
   int k;
   float j=0;
   float per;
        printf("Enter no of 5 subjects: ");
    for(k=0;k<5;k++)
{
    scanf("%f",&a[k]);
    j=j+a[k];
}
    printf("total : %f\n",j);
per=(j/500.0)*100;
    printf("percentage is : %f\n",per);
    system("pause");
}

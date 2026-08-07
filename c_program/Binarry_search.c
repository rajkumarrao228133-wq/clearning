#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[1000],k=0;
    int l=0,r,search,i,m;
    printf("Enter a range: ");
    scanf("%d",&r);
    printf("Enter %d number\n",r);
    for(i=0;i<r;i++)
    {
      scanf("%d",&a[i]);
    }
   printf("Enter a number that you want to search: ");
   scanf("%d",&search);
   while(l<=r)
   {     
      m=(l+r)/2;
      if (a[m]==search)
      {
        printf("Number is found at %d position\n",m+1);
        break;
      }
      else if(a[m]>search)
      {
        r=m-1;
      }
      else if(a[m]<search)
      {
        l=m+1;
      }
      if(l>r)
      {
        printf("Number is not found\n");
      }
   }
   system("pause");
}

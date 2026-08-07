//find the area of the circle
#include<stdio.h>
#include<stdlib.h> 
int main ()
{
  float r,c;
      printf("Enter the radius of the circle : ");
      scanf("%f",&r);
  c=3.14*r*r;
      printf("Area of the circle is = %.2f\n",c);
      system("pause");
}
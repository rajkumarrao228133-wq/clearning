// call by value funcation with the heelp of keyboard
#include<stdio.h>
#include<stdlib.h>
 int add(int a, int b)  // formal arguments // function defining
{ 
   int m;
   m=a+b;
   return m;
}
void main ()
{  
   int x,y,z;
   printf("%d %d %d\n",&x,&y,&z); // checking address of the x, y, z
   printf("enter two numbers : ");
   scanf("%d%d",&x,&y);
   z=add(x,y);  // actual arguments function calling ...
   printf("adddition is : %d\n",z);
   system ("pause");   
}

#include<stdio.h>
#include<string.h>
int main()
{
    char a[20];
    int k=0,l=0,j=0;
    puts("Enter a string: ");
    gets(a);
while(a[l] != '\0')
{
   if ((a[l] >= 'a' && a[l] <= 'z') || (a[l] >= 'A' && a[l] <= 'Z'))
   {
    if (a[l]=='a' || a[l]=='e' || a[l]=='i' || a[l]=='o' || a[l]=='u' || a[l]=='A' || a[l]=='E' || a[l]=='I' || a[l]=='O' || a[l]=='U')
    {
    k++;
    }
    else
    {
        j++;
    }
   }
    l++;
}
    
    printf("totle voule are : %d\n",k);
    printf("Total consonent are : %d\n",j);
}
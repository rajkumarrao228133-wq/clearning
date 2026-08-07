// write a program to declear the students passs or fail
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[6],i,b=0,fail=0;
        float c;
            printf("Enter marks of 6 subjects: ");
                for (i=0;i<6;i++)
            {
                scanf("%d",&a[i]);
                if (a[i]<27)
                fail++;
                b=b+a[i];
            }          
        c=b/6.0;
if (fail>=2)
{
    printf("FAIL\n");
}
else
{              
    if (c>=34.0)
        {    
            printf("total no is: %d\n",b); 
            printf("percentage is: %f\n",c);
        if (c>=90.0)
            printf("PASSED by grade A+\n");        
        else if (c>=80.0)    
            printf("PASSED by grade A\n");
        else if (c>=70.0)
            printf("PASSED by grade B\n");
        else if (c>=65.0)
            printf("PASSED by grade C\n");
        else if (c>=34.0)
            printf("PASSED");
        }
    else 
    {
        printf("total no is: %d\n",b); 
        printf("FAIL");
    }
}
} 
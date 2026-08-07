#include<stdio.h>
#include<stdlib.h>
int main()
{
    int num = 2, i, count = 0, prime;
    while(count < 100)
    {
        prime = 1;
        for(i = 2; i <= num/2; i++)
        {
            if(num % i == 0)
            {
                prime = 0;
                break;
            }
        }
        if(prime == 1)
        {
            count++;
            printf("%d = %dth prime number\n", num, count);
        }
        num++;
    }
    return 0;
}
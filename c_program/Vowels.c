// check the given charactor is vowels or consonant
#include<stdio.h>
#include<stdlib.h>
char main()
{
    char ch;
        printf("Enter a character: ");
        scanf("%c",&ch);
    if (ch >='0' && ch <='9')
    {
        printf("%c is numeric \n",ch);
    }
    else if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' ||ch=='E' || ch=='I' || ch=='O' || ch=='U')
    {
        printf("%c is vowel\n",ch);
    }
    else
    {
        printf("%c is consonent\n",ch);
    }
    system("pause");
} 
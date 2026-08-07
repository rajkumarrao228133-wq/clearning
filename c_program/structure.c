#include<stdio.h>
#include<stdlib.h>
struct student
{
    int roll;
        float per;
            int marks;
                char name[10];    
};
int main()
{
    struct student s1;
        printf("Enter roll no, percentage , marks and your name\n");
            scanf("%d %f %d %s",&s1.roll,&s1.per,&s1.marks,s1.name);
        printf("%d\n%.2f\n%d\n%s\n",s1.roll,s1.per,s1.marks,s1.name);
    system("pause");
}
#include<stdio.h>
struct stud
{
    int roll;
    char name[30];
    int p1,p2,p3;
};

int main()
{
    struct stud s[30];

    printf("Enter the details of students:");

    for(int i=0;i<3;i++)
    {
    scanf("%d",&s[i].roll);
    scanf("%s",s[i].name);
    scanf("%d",&s[i].p1);
    scanf("%d",&s[i].p2);
    scanf("%d",&s[i].p3);

    }

    
    for(int i=0;i<3;i++)
    {

    printf("%d\t",s[i].roll);
    printf("%s\t",s[i].name);
    printf("%d\t",s[i].p1);
    printf("%d\t",s[i].p2);
    printf("%d\t",s[i].p3);

    }
    


    





}
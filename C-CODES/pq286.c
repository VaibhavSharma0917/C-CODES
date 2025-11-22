#include<stdio.h>
struct student
{
    int roll;
    char name[30];
    int p1,p2,p3;

};

int main()
{
    struct student s[2];

    printf("Enter the roll no,name and marks :");
    

    for(int i=0;i<2;i++)
    {
        
    

        scanf("%d",&s[i].roll);
        scanf("%s",s[i].name);
        scanf("%d",&s[i].p1);
        scanf("%d",&s[i].p2);
        scanf("%d",&s[i].p3);
    }

    for(int i=0;i<2;i++)
    {
        printf("%d\t",s[i].roll);
        printf("%s\t",s[i].name);
        printf("%d\t",s[i].p1);
        printf("%d\t",s[i].p2);
        printf("%d\t",s[i].p3);

        printf("\n");
    }
}

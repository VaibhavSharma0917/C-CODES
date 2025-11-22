#include<stdio.h>
struct student
{
    char name[30];
    int roll;
    char branch[30];
    int cgpa;
};

int main()
{
    
   

    struct student s[3];

    for(int i=0;i<3;i++)
    {
       
        scanf("%s",s[i].name);
        scanf("%d",&s[i].roll);
        scanf("%s",s[i].branch);
        scanf("%d",&s[i].cgpa);
    }

    int max=s[0].cgpa;
    int max_index=0;

    for(int i=0;i<3;i++)
    {
        if(s[i].cgpa>max)
        {
            max=s[i].cgpa;
            max_index=i;
        }
    }

    printf("%s\t",s[max_index].name);
    printf("%d\t",s[max_index].roll);
    printf("%s\t",s[max_index].branch);
    printf("%d\t",s[max_index].cgpa);
}
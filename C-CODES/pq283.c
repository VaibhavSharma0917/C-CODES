#include<stdio.h>

struct student
{
    int roll;
    int marks[2];

};

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    struct student s[n];

   

    for(int i=0;i<n;i++)
    {
        printf("Enter the rollno and marks :");

        for(int j=0;j<2;j++)
        {
            scanf("%d",&s[i].roll);
            scanf("%d",&s[i].marks[j]);
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<2;j++)
        {
            printf("%d\t",s[i].roll);
            printf("%d\t",s[i].marks[j]);
        }
    }
}

// multiple students marks entry in multiple students    
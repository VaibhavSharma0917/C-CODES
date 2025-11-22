#include<stdio.h>
struct student
{
    int roll;
    char name[30];

};

void disp(struct student s[],int n);

int main()
{
    
    struct student s[2];
    for(int i=0;i<2;i++)
    {
    printf("Enter the roll no:");
    scanf("%d",&s[i].roll);
    printf("Enter the name:");
    scanf("%s",s[i].name);

    }
    disp(s,2);
}

void disp(struct student s[],int n)
{
    
    for(int i=0;i<2;i++)
    {
    
    printf("%d\t",s[i].roll);
  
    printf("%s\t",s[i].name);

    }

    printf("\n");
    
}

#include<stdio.h>

struct student
{
    int roll;
    char name[21];
};

void disp(int roll,char name[]);

int main()
{
    
    struct student s;

    printf("Enter the roll no:");
    scanf("%d",&s.roll);
    printf("Enter the name of person:");
    scanf("%s",&s.name);

    disp(s.roll,s.name);
}

void disp(int roll,char name[])
{
    printf("%d %s",roll,name);
}



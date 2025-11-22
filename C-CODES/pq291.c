#include<stdio.h>

struct student
{
    int roll;
    char name[30];
};

void disp (struct student *s);

int main()
{
    struct student s;
    printf("Enter the roll no:");
    scanf("%d",&s.roll);
    printf("Enter the name:");
    scanf("%s",s.name);

    disp(&s);
}


void disp (struct student *s)
{
    printf("%d\n",s->roll);
    printf("%s",s->name);
}

#include<stdio.h>
typedef struct student
{
    int roll;
    char name[30];
    int p1,p2,p3;

}stud;

int main()
{
    stud s;
    printf("Enter the roll no:");
    scanf("%d",&s.roll);
    printf("Enter the name:");
    scanf("%s",s.name);
    printf("Enter the three subjects:");
    scanf("%d %d %d",&s.p1,&s.p2,&s.p3);

    printf("%d %s %d %d %d",s.roll,s.name,s.p1,s.p2,s.p3);
}

// typedef in structures
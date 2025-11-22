#include<stdio.h>
struct student
{
    int roll_no;
    char name[50];
    int p1,p2,p3;
}
main()

{
    struct student s;
    printf("Enter the roll no:");
    scanf("%d",&s.roll_no);
    printf("Enter the name:");
    scanf("%s",s.name);
    printf("Enter the marks of all subject:");
    scanf("%d %d %d",&s.p1,&s.p2,&s.p3);
    printf("%d %s %d %d %d",s.roll_no,s.name,s.p1,s.p2,s.p3);
}

// Normal structure decleration 

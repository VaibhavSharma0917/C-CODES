#include<stdio.h>
struct student
{
    int roll_no;
    int p1,p2,p3;
}

main()
{
    struct student s={23,12,45,67};
    printf("%d %d %d %d",s.roll_no,s.p1,s.p2,s.p3);
}

// no scanf direct defining 
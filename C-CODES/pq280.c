#include<stdio.h>


    struct stud
    {
        int roll;
        int p1,p2,p3;

    };

int main()
{
    struct stud b={20,3,4,6};
    struct stud c={30,4,5,6};

    printf("%d %d %d %d %d %d %d %d",b.roll,b.p1,b.p2,b.p3,c.roll,c.p1,c.p2,c.p3);
}

// defining multiple structures inside main function 
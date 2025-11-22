#include<stdio.h>

    struct stud
    {
        int roll;
        int p1,p2,p3;

    }
    studb={20,3,4,6};
   

int main()
{
    printf("%d %d %d %d",studb.roll,studb.p1,studb.p2,studb.p3);
}

// defining structure element in structures
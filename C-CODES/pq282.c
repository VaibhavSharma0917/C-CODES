#include<stdio.h>

struct student
{
    int s1,s2;

};

int main()
{
    
    struct student p={23,45};
    struct student q;
    q=p;
    printf("%d\n",q.s1);
    printf("%d",q.s2);
}

// copying the structures 
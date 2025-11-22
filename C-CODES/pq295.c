#include<stdio.h>
struct date_join
{
    int year;
    int month;
    int day;
};

struct emp
    {
        char name[21];
        int salary;
        int emp_no;
        struct date_join d;
    };

int main()
{
    struct emp s;

    scanf("%s %d %d %d %d %d",s.name,&s.salary,&s.emp_no,&s.d.year,&s.d.month,&s.d.day);
    
    printf("%s %d %d %d %d %d",s.name,s.salary,s.emp_no,s.d.year,s.d.month,s.d.day);
    
}

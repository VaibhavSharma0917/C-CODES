#include<stdio.h>
int main()
{
    int sub1,sub2,sub3,grade_cat;
    float avg;
    printf("Enter the marks in 3 subjects :");
    scanf("%d%d%d",&sub1,&sub2,&sub3);
    avg=(sub1+sub2+sub3)/3.0;

    if(avg>=90)
    {
        grade_cat=1;
    }
    
    else if(avg>=80)
    {
        grade_cat=2;
    }
    
    else if(avg>=70)
    {
        grade_cat=3;
    }
    else
    {
        grade_cat=0;
    }

    switch(grade_cat)
    {
        case 1:printf("O");
        break;
        case 2: printf("A");
        break;
        case 3:printf("B");
        break;
        default:printf("WRONG");
    }
}
    
    

    


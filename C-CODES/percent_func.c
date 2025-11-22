#include<stdio.h>
float calcpercent(int eng,int maths,int science);
float calcpercent(int eng,int maths,int science)
{
    
    return (eng+maths+science)/3.0;
}



int main()
{
printf("The percentage of the student is %f\n",calcpercent(25, 56, 56));
return 0;
}

#include<stdio.h>
int main()
{
    float cgpa;
    printf("Enter the cgpa:");
    scanf("%f",&cgpa);

    if(cgpa>=9.0 && cgpa<=10)
    {
        printf("A+\n");   
    }
    else if(cgpa>=8.0 && cgpa<9.0)
    {
        printf("B+\n");
    }

    else
    {
        printf("fail");
    }
    }
    
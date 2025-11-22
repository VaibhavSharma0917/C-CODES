#include<stdio.h>
struct complex
{
    int real;
    int img;
};

struct complex add(struct complex c1,struct complex c2);

int main()
{
    struct complex c1,c2,c3;
    printf("Enter the real part of 1st no :");
    scanf("%d",&c1.real);
    printf("Enter the img part of 1st no:");
    scanf("%d",&c1.img);
    printf("Enter the real part of 2nd no :");
    scanf("%d",&c2.real);
    printf("Enter the img part of 2nd no:");
    scanf("%d",&c2.img);
    c3=add(c1,c2);
    printf("%d+%di",c3);
}

struct complex add(struct complex c1,struct complex c2)
{
    struct complex t;
    t.real=c1.real+c2.real;
    t.img=c1.img+c2.img;
    return t;
}

// practice of previous question 


#include<stdio.h>
struct time
{
    int min;
    int hours;
};

int main()
{
    struct time t1,t2;

    printf("Enter the two time:");
   
    scanf("%d",&t1.hours);
    scanf("%d",&t1.min);
    scanf("%d",&t2.hours);
    scanf("%d",&t2.min);




   int m= t1.hours*60;
   int n= t2.hours*60;

   int j=(m+t1.min)+(n+t2.min);
   int l=j/60;
   int q=j%60;

   printf("The addition of two times is %d hours %d minutes",l,q);
}

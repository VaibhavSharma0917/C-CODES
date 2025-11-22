#include<stdio.h>
struct time
{
    int min;
    int hours;
};

struct time add_time(struct time t1,struct time t2,struct time t3 );

int main()
{
    struct time t1,t2,t3;

    printf("Enter the two time:");
   
    scanf("%d",&t1.hours);
    scanf("%d",&t1.min);
    scanf("%d",&t2.hours);
    scanf("%d",&t2.min);

    t3=add_time(t1,t2,t3);

    printf("The total time is %d hours and %d minutes ",t3.hours,t3.min);
}


    
struct time add_time(struct time t1,struct time t2,struct time t3)
{
    
   int m= t1.hours*60;
   int n= t2.hours*60;


   
   t3.min=t1.min+t2.min;
   t3.hours=t1.hours+t2.hours+(t3.min/60);
   t3.min=t3.min%60;

   return t3;
   
  
}






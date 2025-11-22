#include<stdio.h>
#include<math.h>
int main()
{
    int food ,count=0;
    printf("Enter the food given:");
    scanf("%d",&food);
    for(int khana=food;khana>=1;khana--)
    {
        khana=khana/2;
        count++;
    }
printf("The no of days it will take to finish food is %d\n", count);
}

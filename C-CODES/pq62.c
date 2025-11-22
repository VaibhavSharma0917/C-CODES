#include<stdio.h>
#include<math.h>
int main()
{
    int x1,x2,y1,y2;
    float radius,area;
    printf("Enter the value of x1 ,x2,y1,y2:");
    scanf("%d %d %d %d", &x1,&x2,&y1,&y2);
    radius=sqrt((pow(x2-x1 , 2))+(pow(y2-y1 , 2)))/2;
    area=3.14*radius*radius;
    printf("The area of circle is %f\n",area); 
}

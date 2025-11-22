#include<stdio.h>
#define PI 3.14159
int main()
{
int R; 
float perimeter ,C; 
float area; 
C= PI;
R=5;

perimeter = 2.0 * C *R;
area = C*R*R;
printf("%f %f ",perimeter,area);
}

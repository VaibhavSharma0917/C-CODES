#include<stdio.h>
#include<math.h>
int main()
{
    float l,r;
    float freq,disc;
    printf("Enter the value of l:");
    scanf("%f",&l);
    printf("Enter the value of r:");
    scanf("%f",&r);
    for(float c=0.01;c<=0.1;c+=0.01)
    {
        disc=((1/(l*c))-((r*r)/(4*c*c)));
        if(disc>=0)
        {
            freq=sqrt(disc);   
            printf("The freq when c is %.2f is: %.2f\n",c ,freq);
        }
        else
        {
            printf("The discriminant is less than 0\n");
        }   
    }
}

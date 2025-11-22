#include<stdio.h>
int main()
{
    int *x,*y,*z,*p; 		
    int a= 12;
    x=&a;                                                    
    y=&a; 				
    z=&a;
    p=&a;  

    printf("%p %u %u %u",x,y,z,p);                                   
}
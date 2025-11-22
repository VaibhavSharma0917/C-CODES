#include<stdio.h>

void main()

{
    int i,*ip,*vp;
    ip=&i;
    vp=ip; 
    if(ip!=vp)
           printf("Not equal");

   else   
   {
    printf("Equal");
}

}

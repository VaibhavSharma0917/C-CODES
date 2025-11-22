#include<stdio.h>
int main()
{
    printf("%14d\n",9876);
    printf("%14f\n",9876.93);
    printf("%2d\n",9876);
    printf("%-6d\n",9876);
    printf("%06d\n",9876);


    printf("%o\n",9876);
    printf("%x %X \n",9876,9876);
    printf("%*d\n",5,9876);
    printf("%+05d\n",9876);
    printf("%#x\n",9876);

    float y=98.764;

    printf("%7.1f\n",y);
    printf("%6.2f\n",y);
    printf("%-7.2f\n",y);
    
    
    printf("%2f\n",5.4321);
    printf("%9f\n",5.4321);
    printf("%f\n",y);
    printf("%lf\n",y);

}

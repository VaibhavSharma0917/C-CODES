#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    printf("char min=%d,char max=%d\n",CHAR_MIN,CHAR_MAX);
    printf("Int min=%d,int max=%d\n",INT_MIN,INT_MAX);
    printf("Unsigned 0 to %u\n",UINT_MAX);
    printf("short min=%d, short max=%d\n",SHRT_MIN,SHRT_MAX);
    printf("float_min=%e, float_max=%e\n", FLT_MIN, FLT_MAX);
    printf("double_min=%e, double_max=%e\n", DBL_MIN, DBL_MAX);
    return 0;
}

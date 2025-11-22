#include<stdio.h>
#include<math.h>
int main()
{
    printf("THE NUMBER  THE SQUARE ROOT      THE SQUARE OF NUM \n");
    for(int i=1;i<=100;i++)
    {
        float m=sqrt(i);
        int j=i*i;
        printf(" %d           %.2f                      %d\n",i,m,j);
    }
}

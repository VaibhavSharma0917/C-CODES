#include<stdio.h>
void address(int *n);
void address(int *n)
{
    printf("%d\n",n);
   
}
int main()
{
    int k=4;
    address(&k);
    printf("%d\n",&k);

}

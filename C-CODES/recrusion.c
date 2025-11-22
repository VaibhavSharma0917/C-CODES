#include<stdio.h>
void printhello(int count);
void printhello(int count)
{
    if (count==0)
    {
        return;
    }
    printf("hello world\n");
     printhello(count-1);

}
int main()
{
    printhello(5);   
}

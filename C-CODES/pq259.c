#include<stdio.h>
int str_len(char str[30]);
int main()
{
    char str[30];
    int k;
    printf("Enter the string:");
    scanf("%s",str);

    k=str_len(str);

    printf("The length of string is %d\n",k);

}
int str_len(char str[30])
{
    int count=0;

    for(int i=0;str[i]!='\0';i++)
    {
        count++;
    }
    return count;   
}
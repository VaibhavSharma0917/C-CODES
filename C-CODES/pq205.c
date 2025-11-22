#include<stdio.h>
int main()
{
    int n;
    char arr[30];
    printf("Enter the no of character in your name :");
    scanf("%d",&n);

    getchar();


    for(int i=0;i<n;i++)
    {
        scanf("%c",&arr[i]);
    }

    printf("Hello Mr.");

    for(int i=0;i<n;i++)
    {
        printf("%c",arr[i]);
    }  
}
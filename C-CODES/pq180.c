#include<stdio.h>
int main()
{
    int i,j;
    char arr[30],temp;

    printf("Enter the string :");
    
    
    scanf("%s",arr);
    for(j=0;arr[j]!='\0';j++);

    for(i=0,j--;i<=j;i++,j--)
    {
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    printf("%s",arr);
}

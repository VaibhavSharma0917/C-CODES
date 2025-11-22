#include<stdio.h>
int main()
{
    int i,j,k;
    char str1[30];
    char str2[30];
    char str3[30];
    char str4[100];

    printf("Enter the string 1 :");
    scanf("%s",str1);

    printf("Enter the string 2 :");
    scanf("%s",str2);

    printf("Enter the string 3 :");
    scanf("%s",str3);

    for(i=0;str1[i]!='\0';i++)
    {
        str4[i]=str1[i];
    }
    
    for(j=0;str2[j]!='\0';j++,i++)
    {
        str4[i]=str2[j];
    }
    
    for(k=0;str3[k]!='\0';k++,i++)
    {
        str4[i]=str3[k];
    }

    str4[i]='\0';

    printf("%s",str4);
}
    

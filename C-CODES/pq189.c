#include<stdio.h>
int main()
{
    char str[30];
    int sum1=0,sum2=0;
    printf("Enter the string:");
    scanf("%[^\n]",str);
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]=='a'|| str[i]=='e' || str[i]== 'i'|| str[i]=='o' || str[i]=='u')
        {
            sum1++;
        }

        else
        {
            sum2++;
        }
    }
    printf("The no of vowels is %d\n",sum1);
    printf("The no of consonant is %d",sum2);
}

// Concinate one string at end of other 


#include<stdio.h>
void conc_string(char str1[30],char str2[100]);

int main()
{
    
    char str1[30],str2[100];
    printf("Enter the string 1:");
    scanf("%s",str1);
    printf("Enter the string 2:");
    scanf("%s",str2);
    conc_string(str1,str2);
}

void conc_string(char str1[30],char str2[100])
{
    int i,j;
    
    for(j=0;str2[j]!='\0';j++);
    
    for(i=0;str1[i]!='\0';i++)
    {
        str2[j]=str1[i];
        j++;
    }

    str2[j]='\0';
    
    printf("%s",str2);

}

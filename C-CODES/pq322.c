#include<stdio.h>
int main()

{
   int n,i,j,k,count=0;

   printf("the ranges:");

   scanf("%d %d",&n,&k);

   for(i=n;i<=k;i++)
   
   {
      for(j=1;j<=i;j++)
      {
         if(i%j==0)
         {
            count=count+1;
         }

      }

      if (count==2)
      {

         printf("%d\n",i);
 }

 count=0;

}

}

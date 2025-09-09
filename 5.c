#include <stdio.h>
int main()
{
    int i,n,count =0;
    printf("write the size of an array");
    scanf("%d",&n) ;
    char str[n+1];

    printf("write his element") ;
    for ( i = 0; i < n; i++)
          {
               scanf(" %c",&str[i]);
   
          }
str[n]='\0' ;

for ( i = 0; i<n; i++)
          {
              count++;
          }
printf("the lenthgh of this array is %d\n",count) ;

for ( i = n-1; i >= 0; i--)
{
   printf("%c",str[i]) ;
}



  
}
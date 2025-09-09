#include <stdio.h>
#include <string.h>
int main()
{
   char arr1[100] ;

   int i ;
    
printf("write an string") ;
fgets( arr1,sizeof(arr1),stdin) ;
 int len = strlen(arr1) ;

for ( i = len-1; i >= 0; i--)
{
   printf("%c",arr1[i]) ;
}

 

  
}
#include <stdio.h>
int main()
{
  char  str[100] ;
  int i  ;
   printf("write a string ") ;
   fgets(str,sizeof(str),stdin) ;
   int len = strlen(str) ;


  for ( i =0 ; i < len; i++)
  {
    
    if (str[i]>='a'&& str[i]<='z')
    {
        str[i]=str[i]-32 ;
    }
  }
  
    printf("%s",str) ;
 }
 

 
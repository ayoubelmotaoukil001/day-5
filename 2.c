#include <stdio.h>
int main ()
{
    int i ,count=0;
    char str[20] ;
    printf("write a string") ;
    fgets(str,sizeof(str),stdin) ;
     for ( i = 0; str[i] !='\0'; i++) 
     {
        count++; 
     }
       if (str[i]=='\0')
       {
         count-- ;
       }
       
     
     printf("%d",count) ;
}

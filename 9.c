#include <stdio.h>
#include<string.h>
int main ()
{
    char str[100] ;
    char n=' ';
    int i,j; 

    printf("write a string") ;
    fgets(str,sizeof(str),stdin) ;
    int len = strlen(str) ;
    for ( i = 0; i < len; i++)
    {
         if (str[i]==n)
         {
            continue;
         }
         else{
            printf("%c",str[i]);
         }
         
        
    }
    

}
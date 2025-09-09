#include <stdio.h>
int main ()
{
    char str[20];
    printf("write a string") ;
    
    fgets(str,sizeof(str),stdin) ;
    printf("%s",str) ; 
}
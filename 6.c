#include<stdio.h>
#include<string.h>
int main ()
{
    char str[100] ;
    char n ; 
    int i ,count=0 ;
    printf("write a world") ;
    fgets(str,sizeof((str)),stdin) ;
    printf("write the caractere u wanna search") ;
    scanf("%c",&n) ;
    int len = strlen(str) ;
    for ( i = 0; i < len-1; i++)
    {
        if (str[i]==n)
        {
            count++ ;
        }
       
    }
    
 printf(" the number od ocuurnce is : %d",count) ;


}
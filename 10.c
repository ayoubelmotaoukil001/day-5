#include <stdio.h>
#include<string.h>
int main ()
{
    char str[100] ;
    char str2[100] ;
    int i ,j;
     int flag=0 ;
    printf("write a world");
    fgets(str,sizeof(str),stdin) ;
    printf("write a under string u wanna search") ;
    fgets(str2,sizeof(str2),stdin) ;
    int len1 =  strlen(str) ;
    int len2 = strlen(str2) ;

    for ( i = 0; i < len2; i++)
    {
       if (str2[i]==str[i])
       {
         flag=1 ;
       }
        
    }
    if (flag==1)
    {
        printf("under string dettected") ;
    }
    
}
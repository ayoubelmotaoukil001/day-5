#include <stdio.h>
#include<string.h>
int main ()
{
    char str[100] ;
    char str2[100] ;
    int i ,j;
     int match,found=0 ,len1,len2;
    printf("write a world");
    fgets(str,sizeof(str),stdin) ;
    printf("write a under string u wanna search") ;
    fgets(str2,sizeof(str2),stdin) ;

     len1 =  strlen(str) ;
     if(str[len1-1] == '\n') str[len1-1] = '\0';
     len2 = strlen(str2) ;
     if(str2[len2-1] == '\n') str2[len2-1] = '\0';

   

   

    for (i = 0; i <= len1 - len2; i++)
    {
        match=1 ;
      for ( j = 0; j < len2; j++)
      {
        if (str[i+j]!=str2[j] )
        {
             match=0 ;
             break;
        }
      }
      if (match == 1)
      {
        found=1 ;
        break;
      }
      
      
    }
    if (found==1)
    {
        printf("under string dettected\n") ;
    }
    else{
        printf("under string undetected") ;
    }
    
}

#include <stdio.h>
int main()
{
    int i,j,n,m ;
    printf("write the size of the 1 st array");
    scanf("%d",&n) ;
    char str[n+1];
   
    char all[100] ;
    

    printf("write THE element OF ARR 1") ;
for ( i = 0; i < n; i++)
{
   scanf(" %c",&str[i]);
   
}
str[n]='\0' ;

printf("write the size of the 2 nd array");
scanf("%d",&m) ;
 char str2[m+1];
  printf("write THE element OF ARR 2") ;
for ( i = 0; i < m; i++)
{
   scanf(" %c",&str2[i]);
}
str2[m]='\0' ;

for ( i = 0; i <n; i++)
{
    all[i]=str[i] ;
}
for ( j = 0; j <m; j++)
{
   all[n+j]=str2[j] ;
}
all [n+m]='\0' ;

printf("Resulting string: %s\n", all);


}

#include <stdio.h>
int main()
{
     int a , b , *ptr1 , *ptr2;
     
     printf("enter your 2 numbers : ");
     scanf("%d" , &a,&b);
     
     ptr1 = &a;
     ptr2 = &b;
     
     if ( *ptr1 > *ptr2){
         printf("ptr1 is greater than ptr2\n");
          }
      else 
           {
          printf("ptr2 is greater than ptr1\n");
               }
          return 0;
          }

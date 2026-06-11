#include <stdio.h>

     int calc(int a , int b , int *sum , int *avg);
     
     int main() 
   {
       int a = 60;
       int b = 55;
       int sum , avg;
       calc(a , b , &sum , &avg);
           return 0;
          }
       
     int calc(int a , int b , int *sum , int *avg)
     {
         *sum = a + b;
         *avg =  (a + b) / 2;
        printf("the sum is %d , the avg is %d", *sum , *avg);
        return 0;
      }

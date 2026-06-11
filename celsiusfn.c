#include <stdio.h>
float degree(int d);

 int main()
   {
      float d;
       printf("enter the degree :");
       scanf("%f" ,&d);
      float farheinheit = degree(d);
       printf("%f" , farheinheit);
       return 0;
       }
       
         float degree(int d)
            {
              float  celsius =  (5.0/ 9.0)  * (d - 32);
                   return celsius;
                }
      
       

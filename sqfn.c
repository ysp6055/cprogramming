#include <stdio.h>

int square(int n);

int main()
       {
     int n = 12;
     printf("%d\n" , square(n));
        return 0;
      }
      
      int square(int n)
      {
        int sum = n * n;        
        return sum;
         }

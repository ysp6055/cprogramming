#include <stdio.h>
int fibonacci(int n);


      int main()
      {
         int n;
         printf("enter the number = ");
          scanf("%d" ,&n);
          int sum = fibonacci(n);
          printf("%d\n" ,sum);
          return 0;
          }
          
         int fibonacci(int n)
           {
           if (n == 1) {
           return 1;
           }
           if (n == 0) {
           return 0;
           }
         int fib1 = fibonacci(n-1);
         int fib2 = fibonacci(n-2);
         int fib = fib1 + fib2;
         return fib;
               }

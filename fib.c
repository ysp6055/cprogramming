#include <stdio.h>
int main()
     {
        int n;
        printf("enter the number = ");
        scanf("%d", &n);
        int i;
        for (i = 0 ; i <= n; i++)
        {
         int sum1 = n - 1;
         int sum2 = n - 2;
         int sum = sum1 + sum2;
         printf("%d\n" , sum);
         }
         return 0; 
 }       

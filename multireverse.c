#include<stdio.h>
int main()
{
      int n , i , sum;
      printf("enter the number = ");
      scanf("%d" ,&n);
      
      for (i = 10 ; i >= 1 ; i--)
           {
               sum = (i * n);
                printf("%d\n",sum);
               }
      return 0;
}

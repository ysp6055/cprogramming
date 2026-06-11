#include <stdio.h>

void table();


int main()
{
int n;
printf("enter the number : ");
scanf("%d" ,&n);
             table(n);
     return 0;
   }


void table(int n)
 {
  int i , sum;
   for (i = 1 ; i <= 10 ; i++)
      {
   sum = i * n;
   printf("%d\n" , sum);
          }
  }

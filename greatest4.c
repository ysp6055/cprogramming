#include<stdio.h>
int main()
{
       int numbers , a, b, c, d;
       printf("enter four number  =");
       scanf ("%d %d %d %d", &a , &b , &c , &d);
       
       if (a > b && a > c && a > d )
          {
            printf("a is greatest number\n",a);     
          }
      else if (b > a && b > c && b > d )
              {
                printf("b is greatest number\n",b);
                }
        else if (c > a && c > b && c > d)
               {
               printf("c is greatest number\n",c);
               }
       else if (d >  c && d > a && d > b)
              {
              printf("d is the greatest number\n",d);
              }
              return 0;    
}
                      

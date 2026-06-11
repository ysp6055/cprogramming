#include <stdio.h> 
int main()
    {
       int n = 6055;
       int *ptr = &n;
       
       for(*ptr = 6055 ; *ptr <= 6065 ; (*ptr)++)
          {
             printf("%u\n", &ptr);
             }
           return 0;
         }
             

#include <stdio.h>
int main()
   {
       int i = 6055;
       int *ptr = &i;
       int **pptr = &ptr;
       printf("%d\n", **pptr);
       return 0;
     }

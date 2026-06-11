#include <stdio.h>
int main()
    {
        int i = 6055;
        int *ptr = &i;
        int **pptr = &ptr;
        
        printf("the value of pointer to pointer is %d\n" , **pptr);
          return 0;
       }

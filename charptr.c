#include <stdio.h>
int main()
  {
      char ch = 'A';
      char *ptr = &ch;
      
      
      for(; *ptr <= 'Z'; (*ptr)++)
      {
          printf("%c\n" ,*ptr);
         }
         return 0;
     }

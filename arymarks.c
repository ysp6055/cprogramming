#include <stdio.h>
int main()
   {
      int marks[2][3];
      marks[0][0] = 60;
      marks[0][1] = 55;
      marks[0][2] = 87;

      marks[1][0] = 70;
      marks[1][1] = 42;
      marks[1][2] = 55;

      printf("%d\n" ,marks[1][2]);

      return 0;
   }
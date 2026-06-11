#include <stdio.h>


void namaste();
void bonjour();


int main()
{
     printf("enter the i or b = ");
     char ch;
     scanf("%c" ,&ch);
if (ch == 'i'){

   namaste();
          }
    else if (ch == 'b')
      {
      bonjour();
           }
   return 0;
   }

void namaste(){

   printf("namaste\n");
}
void bonjour()
{
   printf("bonjour\n");
   }


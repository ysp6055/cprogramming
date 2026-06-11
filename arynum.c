#include <stdio.h>

void printnum(int ary[], int n);



  int main()
  {
    int ary[] = {1,2,3,4,5,6,7,8,9};
    
    printnum(ary , 9);
    return 0;
  }


     void printnum(int ary[] , int n)
  {
    for(int i = 0 ; i < n ; i++) { 
     printf("the numbers are = %d\n", ary[i]); 
      } 
  }
#include <stdio.h>

    
    int change(int n , int *val);
    
     
    int main()
    {
         int n = 6055;
         int *val = &n;
        
         change(n , val);
         return 0;
       }
       int change(int n , int *val)
       {
           for (*val = 6055 ; *val <= 6065 ; (*val)++) 
           {
             printf("the val is %d\n" ,*val);
                 }
             return 0;
          } 
